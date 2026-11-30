import math;
f = int(input("Enter the force applied in Newtons : "));
i = int(input("Enter Inclination of force from radius in degrees: "));
r = int(input("Enter distance of force applied from centre in Millimetres: "));
s = str(input("Enter the Rotation sense of Force: "));
i = i*3.141/180;
rad = math.sin(i)
m = f*rad*r/1000;
print("Moment of force = ", m, s)
