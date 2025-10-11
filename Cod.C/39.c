#include <stdio.h>

int main(){
    int n, i;
    int pares;
    int valor = 0;

    printf("Insira o valor de n");
    scanf("%d", &n);

    for(i = 0; i < n; i ++){
        if ((i%2) != 0){
            valor += i;
        }
    }

    printf("%d", valor);

    return 0;
}