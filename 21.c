#include <stdio.h>

/*
Faça um programa que some o conteúdo de dois vetores de tamanho 25 e armazene o resultado
em um terceiro vetor. Imprima os três vetores na tela.
*/

int main(){
    int i;
    int vetor[25] = {1, 2, 3, 1, 2, 3, 4, 3, 2, 4, 3, 2, 8, 7, 6, 6, 7, 8, 9, 1, 2, 2, 2, 1, 1};
    int vetor1[25] = {4, 4, 4, 4, 4, 4, 5, 5, 5, 5, 5, 6, 6, 6, 6, 6, 7, 7, 7, 7, 3, 3, 3, 3, 3};
    int soma[25];

    for(i = 0; i < 25; i++){
        soma[i] = vetor[i] + vetor1[i];
    }

    printf("\nSoma: ");
    for(i = 0; i <25; i++){
        printf("%d ", soma[i]);
    }

    return 0; 
}