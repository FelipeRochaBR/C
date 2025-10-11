#include <stdio.h>

int main(){
    int vet[5];
    int i;
    int novo = 0;

    for(i = 0; i < 5; i ++){
        printf("Insira um valor da posição %d ", i);
        scanf("%d", &vet[i]);
    }

    for(i = 0; i < 5; i++){
        novo += vet[i];
    }

    printf("%d", novo);



    return 0;
}