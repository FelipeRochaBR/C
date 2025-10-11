#include <stdio.h>

int fatorial (int n) {
    int fat = 1;
    for(int i = 1; i <= n; i ++){
        fat *= i;
    }
    return fat;
}

int main() {
    int valor;

    printf("Insira um valor a ser fatorado: ");
    scanf("%d", &valor);
 
    printf("Fatorial de %d é %d\n", valor, fatorial(valor));

    return 0;
}