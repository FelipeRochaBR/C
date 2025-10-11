#include <stdio.h>

int main(){
    int n;

    printf("Insira um valor: ");
    scanf("%d", &n);

    if(n >= 10 && n <= 20){
        printf("Esta no intervalo");
    }
    else{
        printf("Não esta no intervalo");
    }

    return 0;
}