a = int(input("Enter first Number: "));
b = int(input("Enter Second Number: "));
o = input("Enter Operrand(+,-,*,/,%,**): ");
if o == '+' :
    print(a+b);
elif o == '-' :
    print(a-b);
elif o == '*' :
    print(a*b);
elif o == '/' :
    print(a/b);
elif o == '%' :
    print(a%b);
elif o == '**' :
    print(a**b);
else :
    print("Invalid Operation.");