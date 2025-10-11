#include<stdio.h>
#include<stdlib.h>

int main(){
    int i;
    int num2[3];

    for(i=0; i<3; i++){
        printf("Digite o elemento da posição %d: ",i);
        scanf("%d", &num2[i]);
    }

    printf("\n\n");
    for(i=0; i<3; i++)
        printf("%d\n", num2[i]);
    printf("\n\n");

     printf("\n\n");
    for(i=0; i<3; i++)
        printf("O endereço do elemento %d é: %p\n", i, &num2[i]);
    printf("\n\n");


    return 0;
}