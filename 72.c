#include <stdio.h>
#include <stdlib.h>

int main(){
    int i, j;
    int c[4][4];
    int a[4][4] = {
    { 1,  2,  3,  4 },
    { 5,  6,  7,  8 },
    { 9, 10, 11, 12 },
    {13, 14, 15, 16 }
};
    int b[4][4] = {
    {16, 15, 14, 13 },
    {12, 11, 10,  9 },
    { 8,  7,  6,  5 },
    { 4,  3,  2,  1 }
};

    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            c[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Valor das matrizes somadas:\n");
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}