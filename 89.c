#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int dia, mes, ano;
}Data;

typedef struct {
    char nome[100];
    Data nascimento;
}Pessoa;

Pessoa lerPessoa(){
    Pessoa p;

    printf("\n");
    printf("Digite o nome: ");
    fgets(p.nome, 100,stdin);
    printf("Digite a data de nascimento: (dd mm aaaa)");
    scanf("%d %d %d", &p.nascimento.dia, &p.nascimento.mes, &p.nascimento.ano);

    return p;
}

void imprimirPessoa(Pessoa p) {
    printf("\n\tNome: %s", p.nome);
    printf("\tData de nascimento: %02d/%02d/%02d\n", p.nascimento.dia, p.nascimento.mes, p.nascimento.ano);

}
int main() {
    Pessoa vet[10];

    vet[0] = lerPessoa();
    getchar();
    vet[1] = lerPessoa();

    imprimirPessoa(vet[0]);
    imprimirPessoa(vet[1]);

    return 0;
}