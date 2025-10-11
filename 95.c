#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int valor;
    struct *proximo;
}No;

typedef struct{
    No *inicio;
    No *fim;
}Fila;

Fila* criarFila(){
    Fila *fila = malloc(sizeof(Fila));
    fila->inicio = NULL;
    fila->fim = NULL;6
    retur
    n fila;
}

void enfileirar(Fila *fila, int valor){
    No *novo = malloc(sizeof(No));
    novo->valor = valor;
    novo->proximo = NULL;
    if(fila->fim){
        
    }
}