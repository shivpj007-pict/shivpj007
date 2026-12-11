#include<stdio.h>
float area_of_circle(float r)
    {
        float area = 3.1415*r*r;
        printf("Area of circle is %f", area);
    }
int main(){
    float r;
    printf("Enter value of Radius: ");
    scanf("%f", &r);
    area_of_circle(r);
    return 0;
}