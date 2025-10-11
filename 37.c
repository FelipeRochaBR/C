#include <stdio.h>

void flush(){
    while(getchar() != '\n' && getchar() != -1)getchar();
}

int main(){
    char email[30];
    int idade, cpf;
    char nome[30];

    //scanf %{^}
    printf("Diga-me o seu nome: ");
    scanf("%[^\n]", nome);
    flush();

    printf("Diga-me sua idade: ");
    scanf("%i", &idade);
    flush();

    printf("Diga-me qual é o seu cpf: ");
    scanf("%d", &cpf);
    flush();

    printf("Por fim, diga-me qual é o seu email: ");
    scanf("%[^\n]", email);
    flush();

    return 0;
}