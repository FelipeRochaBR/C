#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAM 2
typedef struct {
    int idade;
    float altura;
    char nome[100];
    char cpf[15];

}Pessoa;

Pessoa lerPessoa() {
    Pessoa pessoa;

    printf("Preencha os dados a seguir: \n");

    printf("Nome: ");
    fgets(pessoa.nome, sizeof(pessoa.nome), stdin);

    printf("Idade: ");
    scanf("%d", &pessoa.idade);

    printf("Altura: ");
    scanf("%f", &pessoa.altura);

    printf("CPF: ");
    scanf("%14s", pessoa.cpf);

    getchar();

    return pessoa;
}

void imprimirPessoa(Pessoa pessoa) {
    printf("-----Ficha-----");
    printf("\nO funcionário %s, cujo CPF é \'%s\', possui %.2f de altura e tem %d anos de idade.", pessoa.nome, pessoa.cpf, pessoa.altura, pessoa.idade);
    printf("\n---------------");
}

int main(){
    Pessoa vet[TAM];
    int i;

    for(i = 0; i < TAM; i++){
        vet[i] = lerPessoa();
        printf("\n");
    }

    for(i = 0; i < TAM; i++){
        imprimirPessoa(vet[i]);
        printf("\n");
    }

    return 0;
}