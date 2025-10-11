#include <stdio.h>

int main(){
    int mat[5][7] = {1, 2, 3, 4, 5, 6, 7, 1, 2, 3, 4, 5, 6, 7, 1, 1, 2, 3, 4, 5, 6, 7, 1, 2, 3, 4, 5, 6, 7, 1, 1, 2, 3, 4, 5};
    int i, j;

    for(i = 0; i < 5; i ++){
        for(j = 0; j < 7; j++){
            printf("linha: %d\n, coluna: %d\n\n", i+1, j+1);
        }
    }

    return 0;
}