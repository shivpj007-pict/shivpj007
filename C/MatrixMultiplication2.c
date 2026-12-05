#include <stdio.h>

int main() {
 printf("matrix 1\n");
   int mat1[3][3], mat2[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
            {   
                scanf("%d",&mat1[i][j]);
            }
    }
    printf("matrix 2\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
            {
                scanf("%d",&mat2[i][j]);
            }
    }
    int result[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            result[i][j]=(mat1[i][0]*mat2[0][j])+
                         (mat1[i][1]*mat2[1][j])+
                         (mat1[i][2]*mat2[2][j]);
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
            {
                printf("%d\t",result[i][j]);
            }
        printf("\n");
    }
    return 0;
}