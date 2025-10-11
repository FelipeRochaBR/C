#include<stdio.h>
#include<stdlib.h>

int main(){
    int i;
    int num2[4];

    for(i=0; i<4; i++){
        printf("Digite o elemento da posição %d: ", i);
        scanf("%d", &num2[i]);
    }

    for(i=0; i<4; i++)
        num2[i] = num2[i] * 3;

    printf("\n\n");
    for(i=0; i<4; i++)
        printf("%d\n", num2[i]);
    printf("\n\n");

    return 0;
}