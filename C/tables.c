#include <stdio.h>

int main() {
    int a;
    int i = 1;
    scanf("%d",&a);
    while(i < 11){
        printf("%d X %d = %d \n", a, i, a*i );
        i++;
    }
    return 0;
}