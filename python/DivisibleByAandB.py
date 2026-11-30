a = int(input("Enter first Integer: "));
b = int(input("Enter second Integer: "));
for i in range(1,1001):
    if i%a == 0:
        if i%b == 0:
            print(i);
            break;
        else:
            continue;
    else:
        continue;