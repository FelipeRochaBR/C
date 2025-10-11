#include <stdio.h>

int main(){
    int i;

    printf("Insira um numero inteiro ");
    scanf("%d ", &i);

    if((i % 2) == 0){
        printf("Par");
    }
    else{
        printf("Impar");
    }

    return 0; 
}