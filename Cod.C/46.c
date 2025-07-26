#include <stdio.h>

int main(){
    int a, fim = 9, copia, vetor[10];

    for(a = 0; a < 10; a ++){
        printf("Digite %d: ", a);
        scanf("%d", &vetor[a]);
    }
    
    printf("\nVetor original: ");
     for(a = 0; a < 10; a ++){
        printf("%d ", vetor[a]);
    }

    for(a = 0; a < 5; a++){
        copia = vetor[a];
        vetor[a] = vetor[fim];
        vetor[fim] = copia;
        fim--;
    }

    printf("\nVetor modificado: ");
    for(a = 0; a < 10; a++){
        printf("%2d ", vetor[a]);
    }

    return 0;
}