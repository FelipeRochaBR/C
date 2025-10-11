#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char nome[100];
    int tamanho;
}Arquivos;

int main(){
    Arquivos arq;

    strcpy(arq.nome,"teste.txt");
    arq.tamanho=128;

    printf("Nome do arquivo: %s, %dkbps", arq.nome, arq.tamanho);
    return 0;
}