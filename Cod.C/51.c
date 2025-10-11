#include <stdio.h>

int dobrar(int x) {
    return 2 * x;
}

int main() {
    int n = 4;
    printf("O dobro de %d é %d\n", n, dobrar(n));

    return 0;
}