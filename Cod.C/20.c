#include <stdio.h>
#include <stdlib.h>

/*
Faça um programa que preencha um vetor de inteiros de tamanho 10 pedindo valores ao usuário.
Em seguida, calcule e salve num segundo vetor o quadrado de cada elemento do primeiro vetor. Por
fim, imprima os dois vetores.
*/

int main(){
    int i, vet[10];
    int vet2[10];

    for(i=0; i<10; i++){
        printf("Insira o valor do indice %d: ", i);
            scanf("%d", &vet[i]);
                vet2[i] = vet[i] * vet[i];
    }

    printf("\nPrimeiro vetor: ");
    for(i=0; i<10; i++){
        printf("%d ",vet[i]);
    }

    printf("\nSegundo vetor: ");
    for(i=0; i<10; i++){
        printf("%d ", vet2[i]);
    }
    
    return 0;
}