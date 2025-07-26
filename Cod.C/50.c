#include <stdio.h>

int tamanho_string(char *s) {
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}

int main() {
    char nome[] = "Felipe";
    int tam = tamanho_string(nome);
    printf("O tamanho de \"%s\" é %d\n", nome, tam);
    return 0;
}
