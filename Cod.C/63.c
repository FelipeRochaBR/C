#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int qnt, i;
    int *vet;

    srand(time(NULL));
    
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &qnt);

    vet = malloc( qnt * sizeof(int *));

    //for para alocar dinamicamente a memoria.
    for( i = 0; i < qnt; i++){
        vet[i] = malloc( qnt * sizeof(int));
    }

    //for para gerar os numeros aleatorios.
     for( i = 0; i < qnt; i++){
        vet[i] = rand() % 100;
    }

    //for para printar
    printf("Vetor: ");
    for( i = 0; i < qnt; i++){
        printf("%d ", vet[i]);
    }

    free(vet);

    return 0;
}