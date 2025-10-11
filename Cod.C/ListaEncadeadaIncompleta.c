#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int valor;
    struct no *proximo;
} No;

void inserir_na_fila(No **fila, int num) {
    No *aux, *novo = malloc(sizeof(No));
    if (novo) {
        novo->valor = num;
        novo->proximo = NULL;

        if (*fila == NULL) {
            *fila = novo;
        } else {
            aux = *fila;
            while (aux->proximo)
                aux = aux->proximo;
            aux->proximo = novo;
        }
    } else {
        printf("Erro ao alocar memória\n");
    }
}

int main() {
    No *fila = NULL;

    inserir_na_fila(&fila, 10);
    inserir_na_fila(&fila, 20);
    inserir_na_fila(&fila, 30);

    // Impressão para verificação
    No *aux = fila;
    while (aux) {
        printf("%d -> ", aux->valor);
        aux = aux->proximo;
    }
    printf("NULL\n");

    // Liberação da memória
    while (fila) {
        No *temp = fila;
        fila = fila->proximo;
        free(temp);
    }

    return 0;
}
