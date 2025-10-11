#include <stdio.h>

int somar(int a, int b){
    return a + b;
}

int subtrair(int a, int b){
    return a - b;
}

float dividir(int a, int b){
    return (float)a / b;
}

int multiplicar(int a, int b){
    return a * b;
}

int main(){
    int a, b;

    printf("Digite o valor de a: ");
    scanf("%d", &a);
    printf("Digite o valor de b: ");
    scanf("%d", &b);

    printf("Soma: %d\n", somar(a, b));
    printf("Subtração: %d\n", subtrair(a, b));
    printf("Divisão: %.2f\n", dividir(a, b));
    printf("Multiplicação: %d\n", multiplicar(a, b));

    return 0;

}