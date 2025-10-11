#include <stdio.h>

void inserir(int v[9]);
void imprimir(int v[9]);

int main() {
    int v[9];

    inserir(v);
    imprimir(v);
    
    return 0;
}

void inserir(int v[9]) {
    for(int i = 0; i < 10; i++){
        printf("%d° posição: ", i+1);
        scanf("%d", &v[i]);
    }
}

void imprimir(int v[9]) {
    for(int i = 0; i < 10; i++){
        printf("%d ", v[i]);
    }
}