#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int dia, mes, ano;
}Data;

typedef struct {
    char nome[100];
    int tamanho;
}Arquivo;

Data lerData() {
    Data data;
    printf("Digite a data que o arquivo foi baixado (dd mm aaaa): ");
    scanf("%d %d %d", &data.dia, &data.mes, &data.ano);

    return data;
}

Arquivo lerArquivo() {
    Arquivo arquivo; 
    printf("Digite o nome do arquivo e seu tamanho (ex: projeto.txt 15): ");
    scanf(" %99s %d", arquivo.nome, &arquivo.tamanho);

    return arquivo;
}

void imprimirData(Data data) {
     printf("==> Data: %02d/%02d/%04d\n", data.dia, data.mes, data.ano);
}

void imprimirArquivo(Arquivo arq) {
    printf("==> Nome: \"%s\"\n", arq.nome);
    printf("==> Tamanho: %d MB\n", arq.tamanho);
}


int main() {
    Data data;
    Arquivo arquivo;

    data = lerData();
    arquivo = lerArquivo();

    imprimirData(data);
    imprimirArquivo(arquivo);

    return 0;
}