#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int **matriz;
    int tamanho;
    int i, j;

    srand(time(NULL));

    printf("Digite o tamanho da matriz: ");
    scanf("%d", &tamanho);

    matriz = malloc(tamanho * sizeof(int *));

     for( i = 0; i < tamanho; i++){
        for( j = 0; j < tamanho; j++){
            matriz[i] = malloc(tamanho * sizeof(int)); 
        }
    }

    for( i = 0; i < tamanho; i++){
        for( j = 0; j < tamanho; j++){
            matriz[i][j] = rand() % 100;
        }
    }

     for( i = 0; i < tamanho; i++){
        for( j = 0; j < tamanho; j++){
            printf("%d ", matriz[i][j]); 
        }
        printf("\n");
    }

    return 0;

}
