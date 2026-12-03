with Ada.Integer_Text_IO;
with Ada.Numerics;
with Ada.Numerics.Float_Random;
with Ada.Numerics.Long_Elementary_Functions;
with Ada.Text_IO;

procedure Radar_Base is
   use Ada.Numerics.Long_Elementary_Functions;
   use Ada.Text_IO;

   package LFloat_IO is new Ada.Text_IO.Float_IO (Long_Float);

   type Vars is record
      Speed_Of_Light : Long_Float := 299_792_458.0; -- m/s
      Distance_Km    : Long_Float := 0.0;           -- range from station (km)
      Azimuth_Deg    : Long_Float := 0.0;           -- clockwise from North (0=N, 90=E, 180=S, 270=W)
      X_East_Km      : Long_Float := 0.0;           -- East offset from station (km)
      Y_North_Km     : Long_Float := 0.0;           -- North offset from station (km)
      Time_Ms        : Long_Float := 0.0;           -- round-trip echo time (ms)
   end record;

   type Aircraft_Target is record
      Target_Type : String (1 .. 6) := "Bomber";
      Speed_Mps   : Long_Float := 0.0; -- airspeed (m/s)
      Altitude_Km : Long_Float := 0.0; -- altitude (km)
      Heading_Deg : Long_Float := 0.0; -- flight heading clockwise from North (deg)
      Rcs_M2      : Long_Float := 0.0; -- radar cross section (m^2)
      Closing_Mps : Long_Float := 0.0; -- closing speed toward station (m/s)
   end record;

   Gen : Ada.Numerics.Float_Random.Generator;

   function Sample_Random (Min_Val, Max_Val : Long_Float) return Long_Float is
      Unit : constant Long_Float :=
        Long_Float (Ada.Numerics.Float_Random.Random (Gen));
   begin
      return Min_Val + Unit * (Max_Val - Min_Val);
   end Sample_Random;

   function Wrap_Degrees (Deg : Long_Float) return Long_Float is
      Result : Long_Float := Deg;
   begin
      while Result < 0.0 loop
         Result := Result + 360.0;
      end loop;
      while Result >= 360.0 loop
         Result := Result - 360.0;
      end loop;
      return Result;
   end Wrap_Degrees;

   function Compass_Label (Azimuth_Deg : Long_Float) return String is
      Idx : constant Integer :=
        Integer (Long_Float'Rounding (Wrap_Degrees (Azimuth_Deg) / 45.0)) mod 8;
   begin
      case Idx is
         when 0 => return "N";
         when 1 => return "NE";
         when 2 => return "E";
         when 3 => return "SE";
         when 4 => return "S";
         when 5 => return "SW";
         when 6 => return "W";
         when others => return "NW";
      end case;
   end Compass_Label;

   procedure Update_Polar_From_XY (V : in out Vars) is
      Theta_Rad : Long_Float;
   begin
      V.Distance_Km := Sqrt (V.X_East_Km ** 2 + V.Y_North_Km ** 2);
      Theta_Rad := Arctan (Y => V.X_East_Km, X => V.Y_North_Km);
      V.Azimuth_Deg := Wrap_Degrees (Theta_Rad * (180.0 / Ada.Numerics.Pi));
      V.Time_Ms := (2.0 * V.Distance_Km * 1000.0 / V.Speed_Of_Light) * 1000.0;
   end Update_Polar_From_XY;

   function Compute_D (V : in out Vars) return Boolean is
      M_Per_Ms  : Long_Float;
      Theta_Rad : Long_Float;
   begin
      if V.Time_Ms <= 0.0 or else V.Speed_Of_Light <= 0.0 then
         return False;
      end if;

      M_Per_Ms := V.Speed_Of_Light / 1000.0;
      V.Distance_Km := ((V.Time_Ms * M_Per_Ms) / 2.0) / 1000.0;
      Theta_Rad := V.Azimuth_Deg * (Ada.Numerics.Pi / 180.0);
      V.X_East_Km := V.Distance_Km * Sin (Theta_Rad);
      V.Y_North_Km := V.Distance_Km * Cos (Theta_Rad);
      return True;
   end Compute_D;

   function Spawn_Approaching_Bomber (V : Vars) return Aircraft_Target is
      Target             : Aircraft_Target;
      Bearing_To_Station : constant Long_Float := Wrap_Degrees (V.Azimuth_Deg + 180.0);
   begin
      Target.Speed_Mps := Sample_Random (220.0, 280.0); -- ~790-1008 km/h
      Target.Altitude_Km := Sample_Random (8.0, 12.0);
      Target.Rcs_M2 := Sample_Random (15.0, 50.0);
      Target.Heading_Deg := Wrap_Degrees (Bearing_To_Station + Sample_Random (-15.0, 15.0));
      return Target;
   end Spawn_Approaching_Bomber;

   procedure Advance_Target
     (V          : in out Vars;
      Target     : in out Aircraft_Target;
      Dt_Seconds : Long_Float)
   is
      Prev_Distance_Km : constant Long_Float := V.Distance_Km;
      Step_Km          : constant Long_Float := (Target.Speed_Mps * Dt_Seconds) / 1000.0;
      Heading_Rad      : constant Long_Float := Target.Heading_Deg * (Ada.Numerics.Pi / 180.0);
   begin
      V.X_East_Km := V.X_East_Km + Step_Km * Sin (Heading_Rad);
      V.Y_North_Km := V.Y_North_Km + Step_Km * Cos (Heading_Rad);
      Update_Polar_From_XY (V);
      Target.Closing_Mps := ((Prev_Distance_Km - V.Distance_Km) * 1000.0) / Dt_Seconds;
   end Advance_Target;

   procedure Put_Fixed (Val : Long_Float; Aft : Natural := 2) is
   begin
      LFloat_IO.Put (Val, Fore => 1, Aft => Aft, Exp => 0);
   end Put_Fixed;

   procedure Print_Sweep (Sweep : Positive; V : Vars; Target : Aircraft_Target) is
      Eta_Sec : Long_Float := -1.0;
   begin
      if Target.Closing_Mps > 0.1 then
         Eta_Sec := (V.Distance_Km * 1000.0) / Target.Closing_Mps;
      end if;

      Put ("[Sweep ");
      Ada.Integer_Text_IO.Put (Sweep, Width => 1);
      Put ("] " & Target.Target_Type & " | range=");
      Put_Fixed (V.Distance_Km);
      Put (" km | az=");
      Put_Fixed (V.Azimuth_Deg);
      Put (" deg (" & Compass_Label (V.Azimuth_Deg) & ") | pos=(E ");
      Put_Fixed (V.X_East_Km);
      Put (", N ");
      Put_Fixed (V.Y_North_Km);
      Put (") km | alt=");
      Put_Fixed (Target.Altitude_Km);
      Put (" km | spd=");
      Put_Fixed (Target.Speed_Mps * 3.6);
      Put (" km/h | hdg=");
      Put_Fixed (Target.Heading_Deg);
      Put (" deg | close=");
      Put_Fixed (Target.Closing_Mps);
      Put (" m/s | ETA=");
      Put_Fixed (Eta_Sec);
      Put (" s | rcs=");
      Put_Fixed (Target.Rcs_M2);
      Put (" m^2 | t=");
      Put_Fixed (V.Time_Ms, Aft => 6);
      Put_Line (" ms");
   end Print_Sweep;

   V                : Vars;
   Bomber           : Aircraft_Target;
   Sweep_Dt_Seconds : constant Long_Float := 10.0;
   Total_Sweeps     : constant Positive := 6;
begin
   Ada.Numerics.Float_Random.Reset (Gen);

   V.Time_Ms := Sample_Random (0.67, 2.0); -- ~100 km to ~300 km initial detection
   V.Azimuth_Deg := Sample_Random (0.0, 360.0);

   if not Compute_D (V) then
      return;
   end if;

   Bomber := Spawn_Approaching_Bomber (V);

   for Sweep in 1 .. Total_Sweeps loop
      Advance_Target (V, Bomber, Sweep_Dt_Seconds);
      Print_Sweep (Sweep, V, Bomber);
   end loop;
end Radar_Base;
