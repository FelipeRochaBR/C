#include <stdio.h>

int main(){
    int vet[10];
    int i;

    for(i = 0; i < 10; i ++){
        printf("Digite o valor da %d° posição: ", i+1);
        scanf("%d", &vet[i]);
    }
    
    for(i = 0; i < 10; i ++ ){
        if( vet[i] % 5 == 0){
            printf("Numero multiplo de 5: %d\n", vet[i]);
        }
    }


    return 0;
}