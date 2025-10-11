#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int dia, mes, ano;
}Data;

typedef struct{
    char nome[100];
    int tamanho;
    Data criacao, edicao;
}Arquivo;

int main(){
    Arquivo arq;
    Data data;

    printf("Digite o nome do arquivo baixado: ");
    scanf("%99[^\n]", arq.nome);

    printf("Digite o tamanho do arquivo: ");
    scanf("%d", &arq.tamanho);

    printf("Digite a data que o arquivo foi baixado: ");
    scanf("%d%d%d", &arq.criacao.dia, &arq.criacao.mes, &arq.criacao.ano);

    printf("Digite a data que o arquivo foi editado: ");
    scanf("%d%d%d", &arq.edicao.dia, &arq.edicao.mes, &arq.edicao.ano);

    printf("O arquivo \"%s\" cujo tamanho é \"%dmb\" foi baixado na data: %d/%d/%d, e sua ediçao ocorreu no dia %d/%d/%d", arq.nome, arq.tamanho, arq.criacao.dia, arq.criacao.mes, arq.criacao.ano, arq.edicao.dia, arq.edicao.mes, arq.edicao.ano);

    return 0;
}