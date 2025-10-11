#include <stdio.h>

int verificador( int a) {
    if (a % 2 == 0)
        printf("Número par!");
    else
        printf("Não é par");
    
}

int main() {
    int valor;

    printf("Insira um valor inteiro: ");
    scanf("%d", &valor);

    verificador(valor);
}