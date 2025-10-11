#include <stdio.h>

/*
Escrever um programa que lê um vetor N de tamanho 20 e o imprime na tela. Em seguida, troque
o 1o elemento com o último, o 2a com o penúltimo, ... até o 10a com o 11o. Imprima o vetor N
modificado.
*/

int main(){
    //int novo: variável auxiliar para realizar a troca de elementos.
    //int i: variável usada nos loops for.

    int i, novo, vet[20] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20};

    printf("\nVetor original: ");
    for(i = 0; i < 20; i++){
        printf("%d ", vet[i]);
    }
   
    printf("\n");
    for(i = 0; i < 10; i++){
        novo = vet[i];
        vet[i] = vet[19 - i];
        vet[19 - i] = novo;
    }

    printf("\nNovo vetor: ");
    for(i = 0; i <20; i++){
        printf("%d ", vet[i]);
    }
    
    return 0;
}