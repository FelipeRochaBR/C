#include <stdio.h> 
#include <stdlib.h>
#include <time.h>

int main(){
    int n;
    int **matriz;
    int i, j;

    srand(time(NULL));
    
    printf("Defina o tamanho da matriz: ");
    scanf("%d", &n);

    matriz = malloc(n * sizeof(int *));
    for(i = 0; i < n; i ++){
        matriz[i] = malloc(n * sizeof(int));
    }

    for( i = 0; i < n; i++){
        for (j = 0; j < n; j++){
            matriz[i][j] = rand() % 100;
        }
    }

    for( i = 0; i < n; i ++){
        for( j = 0; j < n; j ++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
    
    for(i = 0; i < n; i ++){
        free(matriz[i]);
    }
    free(matriz);

    return 0;
}