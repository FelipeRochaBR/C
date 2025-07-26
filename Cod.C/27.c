#include <stdio.h>

/*
Faça um programa para ordenar um vetor com 10 números inteiros. Imprima o vetor antes e
após a ordenação.
*/

int main(){
    int i, j, vet[10] = {10, 1, 3, 7, 2, 9, 4, 8, 6, 5};
    int qe = 10;
    int valor;

    printf("Vetor antes da ordenação\n");
    for(i = 0; i < qe; i ++){
        printf("%d ", vet[i]);
    }
    
    for(i = 0; i < qe - 1; i ++){
        for(j = 0; j < qe - 1 - i; j++){
            if(vet[j] > vet[j+1]){
                valor = vet[j];
                vet[j] = vet[j+1];
                vet[j+1] = valor;
            }
        }   
    }
    
    printf("\nVetor após a ordenação\n");
    for(i = 0; i < 10; i ++){
        printf("%d ", vet[i]);
    }

    return 0;
}