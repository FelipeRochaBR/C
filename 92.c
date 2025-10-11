#include <stdio.h>

void preencher(int v[5]);
void imprimir(int v[5]);

int main() {
    int v[5];

    preencher(v);
    imprimir(v);

    return 0;
}


void preencher(int v[5]) {

    for(int i = 0; i < 5; i++){
        printf("%d° posição: ", i+1);
        scanf("%d", &v[i]);
    }
}

void imprimir(int v[5]){
    for(int i = 0; i < 5; i++){
        printf("%d ", v[i]);
    }
}

