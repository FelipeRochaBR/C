#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int linha = 5, coluna = 4;
    int l, c;
    int matriz[linha][coluna];
    int matrizTransposta[coluna][linha];

    srand(time(NULL));

    for(l = 0; l < linha; l++){
        for(c = 0; c < coluna; c++){
            matriz[l][c] = rand() % 500;
        }
    }

    printf("Matriz Original\n");
    for(l = 0; l < linha; l ++){
        for(c = 0; c < coluna; c++){
            printf("%.3d ", matriz[l][c]);
        }
        printf("\n");
    }

    for(l = 0; l < linha; l++){
        for(c = 0; c < coluna; c++){
            matrizTransposta[c][l] = matriz[l][c];
        }
    }

    printf("\nMatriz Transposta\n");
    for(l = 0; l < coluna; l++){
        for(c = 0; c < linha; c++){
            printf("%.3d ", matrizTransposta[l][c]);
        }
        printf("\n");
    }

    return 0;
}