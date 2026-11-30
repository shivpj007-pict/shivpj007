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
    int result[3][3]={
                     mat1[0][0]*mat2[0][0]+mat1[0][1]*mat2[1][0]+mat1[0][2]*mat2[2][0],
                     mat1[0][0]*mat2[0][1]+mat1[0][1]*mat2[1][1]+mat1[0][2]*mat2[2][1],
                     mat1[0][0]*mat2[0][2]+mat1[0][1]*mat2[1][2]+mat1[0][2]*mat2[2][2],
                     mat1[1][0]*mat2[0][0]+mat1[1][1]*mat2[1][0]+mat1[1][2]*mat2[2][0],
                     mat1[1][0]*mat2[0][1]+mat1[1][1]*mat2[1][1]+mat1[1][2]*mat2[2][1],
                     mat1[1][0]*mat2[0][2]+mat1[1][1]*mat2[1][2]+mat1[1][2]*mat2[2][2],
                     mat1[2][0]*mat2[0][0]+mat1[2][1]*mat2[1][0]+mat1[2][2]*mat2[2][0],
                     mat1[2][0]*mat2[0][1]+mat1[2][1]*mat2[1][1]+mat1[2][2]*mat2[2][1],
                     mat1[2][0]*mat2[0][2]+mat1[2][1]*mat2[1][2]+mat1[2][2]*mat2[2][2],
                     };
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
            {
                printf("%d\t",result[i][j]);
            }
        printf("\n");
    }
    return 0;
}