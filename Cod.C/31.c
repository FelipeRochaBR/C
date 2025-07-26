#include <stdio.h>

int main(){
    int a, i;

    printf("Insira o valor do numero da tabuada: ");
    scanf("%d", &a);

    for(i = 1; i < 11; i ++){
        printf("%d ", a * i );
    }



    return 0;
}