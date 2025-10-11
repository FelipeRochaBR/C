#include <stdio.h>
#include <stdlib.h>

typedef struct no{
    int valor;
    struct no *proximo;
}No;

typedef struct fila{
    No *inicio;
    No *fim;
}Fila;

Fila *criarFila(){
    Fila *fila= malloc(sizeof(Fila));
    fila->inicio= NULL;
    fila->fim= NULL;

    return fila;
}

void adicionar(Fila *fila, int novoValor){
    No *no = malloc(sizeof(No));
    no->valor=novoValor;
    no->proximo= NULL;
    if(fila->fim){
        fila->fim->proximo= no;
        fila->fim= no;
    }
    else{
        fila->inicio=no;
        fila->fim=no;
    }
}

int main(){
    Fila *fila;

    fila= criarFila();
    adicionar(fila,10);
    adicionar(fila,20);
    adicionar(fila,30);

    printf("%d", fila->inicio->valor);


    return 0;
}