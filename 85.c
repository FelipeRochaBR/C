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

int main(){//De quanta memória uma STRUCT precisa?
    
    printf("\n\t%d\n", sizeof(Data)); //12
    printf("\n\t%d\n", sizeof(int)); //4 

    printf("\n\t%d\n", sizeof(Arquivo)); //128
    printf("\n\t%d\n", sizeof(char)); //1

    return 0;
}