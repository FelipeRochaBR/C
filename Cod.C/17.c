#include<stdio.h>
#include<stdlib.h>

int main(){
    int i, j;
    int mat_som[3][3];
    int mat[3][3] = {1,2,3,1,2,3,1,2,3};
    int mat1[3][3]= {9,8,7,6,5,4,3,2,1};

    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            mat_som[i][j] = mat1[j][i] + mat[j][i];
        }
    }

    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("%2d ", mat_som[i][j]);
        }
        printf("\n");
    }

    return 0;
}