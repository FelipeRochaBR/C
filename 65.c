#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int i, j, matriz[5][10];
    int soma, somaVetA[10], somaVetB[5]; 

    srand(time(NULL));

    for(i = 0; i < 5; i++){
        for(j = 0; j < 10; j ++){
            matriz[i][j] = rand() % 100;
        }
    }

    for(i = 0; i < 5; i++){
        for(j = 0; j < 10; j ++){
            printf("%.2d ",matriz[i][j]);
        }
        printf("\n");
    }

    //soma das linhas
    for(i = 0; i < 5; i++){
        soma = 0;
        for(j = 0; j < 10; j ++){
            soma += matriz[i][j];
        }
        somaVetA[i] = soma;
    }

    //soma das colunas
    for(j = 0; j < 10; j++){
        soma = 0;
        for(i =0; i < 5; i++){
            soma += matriz[i][j];
        }
        somaVetB[j] = soma;
    }

    printf("\nSoma das linhas\n");
    for(i = 0; i < 5; i++){
        printf("%d ", somaVetA[i]);
    }

    printf("\n\nSoma das colunas\n");
    for(j = 0; j < 10; j++){
        printf("%d ", somaVetB[j]);
    }

    return 0;
}