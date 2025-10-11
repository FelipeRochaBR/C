#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int valor;
    struct no *proximo;
}No;

No *criarPilha(*pilha){
    return NULL;
}

//push
void empilhar(No **topo, int valor){
    No* empilhar = malloc(sizeof(No));
    if(empilhar){
        empilhar->valor = valor;
        empilhar->proximo = *topo; 
        *topo = empilhar;
    }
}

//pop
No *desempilhar(No **topo){
    if(*topo != NULL){
        No *remover = *topo;
        *topo = remover->proximo
        return remover;
    }
    return NULL;
}

void imprimir(No *topo){
    if(topo){
        printf("\n%d", topo->valor);
        imprimir(topo->proximo);
    }
}

int main() {
    No *pilha= criarPilha()
}