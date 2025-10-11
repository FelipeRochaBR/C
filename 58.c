#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int i, j;
    int vet[10];
    int valor;

    srand(time(NULL));
    
    printf("Vetor original:\n");
    for( i = 0; i < 10; i ++){
        vet[i] = rand() % 100;
        printf("%d ", vet[i]);
    }

    for( i = 0; i < 10; i++){
        for( j = 0; j < 10 - 1; j++){
            if( vet[j] > vet [j + 1]){
                valor = vet[j];
                vet[j] = vet[j + 1];
                vet[j + 1] = valor;                
            }
        }

    }

    printf("\nVetor ordenado: \n");
    for( i = 0; i < 10; i ++){
        printf("%d ", vet[i]);
    }

    return 0;
}