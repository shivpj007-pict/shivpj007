#include <stdio.h>

int main() {
 printf("matrix 1\n");
   int mat1[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
            {
                printf("Enter element[%d][%d]: ", i,j);
                scanf("%d",&mat1[i][j]);
            }
    }
    printf("Transpose of matrix is: \n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
            {
                
                printf("%d\t",mat1[j][i]);
            }
        printf("\n");
    }
 return 0;    
}  