#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int *x;
    int tam = 10;

    srand(time(NULL));
    
    x = calloc(10, sizeof(int));

    printf("Alocação da memória: ");
    for(int i = 0; i < tam; i++){
        printf("%d ", x[i]);
    }

    for(int i = 0; i < tam; i++){
        x[i] = rand() % 100;
    }

    printf("\nResultado do vetor: ");
    for(int i = 0; i < tam; i++){
        printf("%d ", x[i]);
    }

    free(x);

    return 0;
}