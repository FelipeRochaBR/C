#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int valor;
    struct no *proximo;
} No;

No *criarPilha() {
    return NULL;
}

// Push (empilhar)
void empilhar(No **topo, int valor) {
    No *novo = malloc(sizeof(No)); // corrigido
    if (novo) {
        novo->valor = valor;
        novo->proximo = *topo;
        *topo = novo;
    } else {
        printf("\nErro ao alocar memória...\n");
    }
}

// Pop (desempilhar)
No *desempilhar(No **topo) {
    if (*topo != NULL) {
        No *remover = *topo;
        *topo = remover->proximo;
        return remover;
    }
    return NULL;
}

void imprimir(No *topo) {
    if (topo) {
        printf("\n%d", topo->valor);
        imprimir(topo->proximo);
    }
}

int main() {
    No *pilha = criarPilha();
    int opcao, valor;

    do {
        printf("\n\t0 - Sair"
               "\n\t1 - Empilhar"
               "\n\t2 - Desempilhar"
               "\n\t3 - Imprimir\n");
        printf("\nEscolha uma opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 0:
                printf("\tSaindo...\n");
                break;

            case 1:
                printf("\tDigite um valor a ser empilhado: ");
                scanf("%d", &valor);
                empilhar(&pilha, valor);
                break;

            case 2: {
                No *no = desempilhar(&pilha);
                if (no) {
                    printf("\tFoi desempilhado o valor: %d\n", no->valor);
                    free(no);
                } else {
                    printf("\tPilha vazia...\n");
                }
                break;
            }

            case 3:
                printf("\n\tTopo: ");
                imprimir(pilha);
                printf("\n");
                break;

            default:
                printf("\tOpção inválida!\n");
        }

    } while (opcao != 0);

    return 0;
}
