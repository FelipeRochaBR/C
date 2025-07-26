#include <stdio.h>

int main(){
    int i, vet[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int valor = 0;

    for(i = 0; i < 5; i++){
        valor = vet[i];
        vet[i] = vet[9- i];
        vet[9 - i] = valor;
    }

    for(i = 0; i < 10; i ++){
        printf("%d ", vet[i]);
    }



    return 0; 
}