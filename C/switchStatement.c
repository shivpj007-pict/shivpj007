#include <stdio.h>

int main() {
    int a,b;
    printf("Enter a Number: ");
    scanf("%d",&a);
     printf("Enter another Number: ");
    scanf("%d",&b);
switch(a){
    case 1:
   switch(b){
       case 1:
       printf("Numbers are 1 and 1");
       break;
       case 2:
       printf("Numbers are 1 and 2");
       break;
   }
    break;
    case 2:
   switch(b){
       case 1:
       printf("Numbers are 2 and 1");
       break;
       case 2:
       printf("Numbers are 2 and 2");
       break;
   }
    break;
}  
}