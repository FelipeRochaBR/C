#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int dia, mes, ano;
}Data;

typedef struct {
    char nome[100];
    int tamanho;
}Arquivo;

void imprimirData(Data data){
    printf("===> Data: %d/%d/%d\n", data.dia, data.mes, data.ano);
}

void imprimirArquivo(Arquivo arq){
    printf("===> Arquivo:\nNome: %s\nTamanho: %d\n", arq.nome, arq.tamanho);
}

int main(){  // Como passar uma struct como par�metro para um procedimento?

    Data data;
    Arquivo arquivo;

    printf("Digite uma data com dia, mes e ano: ");
    scanf("%d%d%d", &data.dia, &data.mes, &data.ano);
    imprimirData(data);

    getchar();
    printf("Digite o nome e o tamanho do arquivo: ");
    scanf("%100[^\n] %d", arquivo.nome, &arquivo.tamanho);
    imprimirArquivo(arquivo);

    return 0;
}
