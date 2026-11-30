#include <stdio.h>

int main() 
{
    float a,b;
    char o;
    printf("Enter first Number: ");
    scanf("%f",&a);
     printf("Enter second Number: ");
    scanf("%f",&b);
    printf("Enter operator: ");
    scanf(" %c",&o);
    switch(o)
    {
        case('+'):
        printf("%f",a+b);
        break;
        case('-'):
        printf("%f",a-b);
        break;
        case('*'):
        printf("%f",a*b);
        break;
        case('/'):
        printf("%f",a/b);
        break;
    }
    return 0;
}