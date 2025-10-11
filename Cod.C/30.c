#include <stdio.h>

int main (){
    int vet[3];
    int i, j, valor;

    for(i = 0; i < 3; i++){
        printf("Declare o valor do inteiro %i ", i+1);
        scanf("%d", &vet[i]);
    }

    for(i = 0; i < 3; i ++){
        for(j = 0; j < 3 - i; i ++){
            if(vet[i] > vet[i+1]){
                valor = vet[i];
                vet[i] = vet[i+1];
                vet[i+1] = valor;
            }

        }
    }

    for(i = 0; i < 3; i++){
        printf("%i ", vet[i]);
    }

    printf("%d", vet[2]);

    return 0;
}