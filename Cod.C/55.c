#include <stdio.h>

// Função para imprimir binário de 8 bits
void printBin(int n) {
    for (int i = 7; i >= 0; i--) {
        int bit = (n >> i) & 1;
        printf("%d", bit);
    }
}

int main() {
    int a, b;

    printf("Digite dois números inteiros positivos (0 a 255): ");
    scanf("%d %d", &a, &b);

    printf("\nNúmero A: %3d = ", a);
    printBin(a);
    printf(" (binário)\n");

    printf("Número B: %3d = ", b);
    printBin(b);
    printf(" (binário)\n");

    int and_result = a & b;
    int or_result = a | b;

    printf("\nA & B     = ");
    printBin(and_result);
    printf(" = %d\n", and_result);

    printf("A | B     = ");
    printBin(or_result);
    printf(" = %d\n", or_result);

    return 0;
}
