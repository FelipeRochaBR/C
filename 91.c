#include <stdio.h>
#include <stdlib.h>


int main() {
    int idade = 30;
    char sexo = 'f';

    int *pIdade = &idade;
    char *pSexo = &sexo;

    printf("Endereço  apontado Idade: %p", pIdade);
    printf("\nEndereço de idade: %p", &idade);
    printf("\n");
    printf("\nEndereço apontado Sexo: %p", pSexo);
    printf("\nEndereço de sexo: %p", &sexo);

    return 0;
    
}