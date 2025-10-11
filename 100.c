#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

// Cria uma pilha vazia
Node *stack() {
    return NULL;
}

// Push - empilhar
Node *push(Node *head, int data) {
    Node *newNode = malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Erro ao alocar memória.\n");
        return head;
    }

    newNode->data = data;
    newNode->next = head;
    head = newNode;

    return head;
}

// Pop - desempilhar
Node *pop(Node *head) {
    if (head == NULL) {
        printf("Pilha vazia.\n");
        return NULL;
    }

    Node *poppedNode = head;
    head = head->next;
    poppedNode->next = NULL; // isola o nó removido

    // retorna o novo topo da pilha
    // e o nó removido pode ser acessado fora se necessário
    free(poppedNode);
    return head;
}

// Exibe a pilha
void display(Node *head) {
    if (head != NULL) {
        printf("%d ", head->data);
        display(head->next);
    }
}

int main() {
    Node *stackPtr = stack();
    int option, data;

    do {
        printf("\n0 - Sair \n1 - Push \n2 - Pop \n3 - Display\n");
        printf("\nEscolha: ");
        scanf("%d", &option);

        switch (option) {
            case 0:
                printf("Encerrando...\n");
                break;

            case 1:
                printf("Digite um valor a ser empilhado: ");
                scanf("%d", &data);
                stackPtr = push(stackPtr, data);
                break;

            case 2:
                if (stackPtr == NULL) {
                    printf("Pilha vazia.\n");
                } else {
                    int poppedValue = stackPtr->data;
                    stackPtr = pop(stackPtr);
                    printf("Valor desempilhado: %d\n", poppedValue);
                }
                break;

            case 3:
                printf("\nPilha: \n");
                display(stackPtr);
                printf("\n");
                break;

            default:
                printf("Opção inválida.\n");
                break;
        }
    } while (option != 0);

    // Libera memória ao final
    while (stackPtr != NULL) {
        Node *temp = stackPtr;
        stackPtr = stackPtr->next;
        free(temp);
    }

    return 0;
}
