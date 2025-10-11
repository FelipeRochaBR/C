#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char nome[100];
    int tamanho;
}Arquivo;

typedef struct{
    int dia, mes, ano;
}Data;

int main(){
    Arquivo arq;
    Data data;

    printf("Digite a data que você baixou o arquivo: ");
    scanf("%d%d%d", &data.dia, &data.mes, &data.ano);
    
    getchar();
    printf("Digite o nome do arquivo baixado: ");
    scanf("%99[^\n]", arq.nome);
    
    printf("Digite o tamanho do aquivo: ");
    scanf("%d", &arq.tamanho);

    printf("\nArquivo baixado em: %d/%d/%d\nSeu nome é: %s\nSeu tamanho é %dmb", data.dia, data.mes, data.ano, arq.nome, arq.tamanho);
    return 0;
}