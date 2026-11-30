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
    int a = mat1[0][0]*((mat1[1][1]*mat1[2][2])-(mat1[2][1]*mat1[1][2]));
    int b = mat1[0][1]*((mat1[1][0]*mat1[2][2])-(mat1[2][0]*mat1[1][2]));
    int c = mat1[0][2]*((mat1[1][0]*mat1[2][1])-(mat1[2][0]*mat1[1][1]));
    int determinant = a-b+c;
        printf("Determinant is: %d",determinant);
return 0;
}
