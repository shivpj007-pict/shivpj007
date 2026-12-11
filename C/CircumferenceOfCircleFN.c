#include<stdio.h>
float circumference_of_circle(float r)
    {
        float circumference = 3.1415*r*2;
        printf("Circumference of circle is %f", circumference);
    }
int main(){
    float r;
    printf("Enter value of Radius: ");
    scanf("%f", &r);
    circumference_of_circle(r);
    return 0;
}