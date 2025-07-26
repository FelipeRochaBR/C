#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int i, j, k;
    int cubo[3][3][3];

    srand(time(NULL));

    for( i = 0; i < 3; i++){
        for( j = 0; j < 3; j++){
            for( k = 0; k < 3; k++){
                cubo[i][j][k] = rand() % 100;
            }
        }
    }

    for( i = 0; i < 3; i++){
        for( j = 0; j < 3; j++){
            for( k = 0; k < 3; k++){
                printf("%d ", cubo[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    return 0;
}