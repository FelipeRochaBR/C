#include <stdio.h>
#include <stdlib.h>

typedef struct no(
    int valor;
    struct no *proximo;
)No;

No* criarPilha(){
    return NULL;
}

//push
void empilhar(No **topo, int valor){
    No *novo = malloc(sizeof(No));
    if(novo){
        novo->valor = valor; //novo recebe valor ou novo->valor é uma única variavel que recebe o valor
        novo->proximo = *topo;
        *topo = novo;
    }
    else
        printf("\nErro ao alocar memoria...");
}