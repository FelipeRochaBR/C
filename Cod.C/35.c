#include <stdio.h>

int main(){
    int vet[10];
    int i; 
    register int count = 0;

    for(i = 0; i < 10; i ++){
        printf("Insira o valor: ");
        scanf("%d", &vet[i]);
    }

    for(i = 0; i < 10; i++){
        if( vet[i] > 0){
        count++;
        }
    }
    
    printf("\n%d", count);


    return 0;
}