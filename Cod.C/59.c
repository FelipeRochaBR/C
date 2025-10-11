#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int i, j;
    int vet[10] = {1, 5, 4, 7, 9, 2, 6, 3, 8, 10};
    int valor;
    
    printf("Vetor original:\n");
    for( i = 0; i < 10; i ++){
        printf("%d ", vet[i]);
    }

    for( i = 0; i < 10; i++){  // i é responsável pela quantidade de iterações 
        for( j = 0; j < 10; j++){ //j é responsável pela quantidade de comparações 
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