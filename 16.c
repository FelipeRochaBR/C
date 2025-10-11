#include <stdio.h>
#include <stdlib.h>

int main(){
    int i, j;
    int mat[3][3] = {1,2,3,4,5,6,7,8,9};
    int mat1[3][3] = {2,5,7,9,4,3,1,8,6};
    int som_mat[3][3];

    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            som_mat[i][j] = mat[i][j] + mat1[j][i];
        }
    }

    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("%2d ", som_mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}