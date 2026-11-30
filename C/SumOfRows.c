#include <stdio.h>

int main() {

 int arr[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};
    for(int i=0;i<3;i++){
        int row_sum=0;
        for(int j=0;j<4;j++)
            {
                
                row_sum+=arr[i][j];
                
            }
        printf("%d",row_sum);
        printf("\n");
    }
    return 0;
}