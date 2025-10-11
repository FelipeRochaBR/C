#include <stdio.h>
#include <stdlib.h>
#include <string.h> 

typedef struct{
    int dia, mes, ano;
}Data; //tipo de dado

typedef struct{
    char nome[100];
    int tamanho;
}Arquivo;


void imprimirData(Data data) {//procedimento nao tem retorno
    printf("==> Data: %02d/%02d/%04d\n", data.dia, data.mes, data.ano);
}

void imprimirArquivo(Arquivo arq) {
    printf("==> Nome: \"%s\"\n", arq.nome);
    printf("==> Tamanho: %d MB\n", arq.tamanho);
}

int main(){//Como passar uma STRUCT como parâmetro para um procedimento!
    Data data;
    Arquivo arquivo;

    printf("Digite a data que o arquivo foi baixado (dd mm aaaa): ");
    scanf("%d %d %d", &data.dia, &data.mes, &data.ano);
    imprimirData(data);

    printf("Digite o nome do arquivo e seu tamanho (ex: projeto.txt 15): ");
    scanf(" %99s %d", arquivo.nome, &arquivo.tamanho);
    imprimirArquivo(arquivo);


    return 0;
}