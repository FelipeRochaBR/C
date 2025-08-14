#include <stdio.h>
#include <stdlib.h>
#define tam 4

int main(){
    int l, c;
    int total, soma, falhas;
    int matriz[tam][tam]={
        {16,  3,  2, 13},
        { 5, 10, 11,  8},
        { 9,  6,  7, 12},
        { 4, 15, 14,  1}
    };

    soma = 0;
    for(l = 0; l < tam; l++)
        soma += matriz[l][l];
    printf("\nDiagonal Principal: %d\n", soma);
    
    total = soma;

    soma = 0;
    for(l = 0; l < tam; l++)
        soma += matriz[l][tam - 1 - l];
    printf("\nDiagonal secundária: %d\n", soma);

    if(total != 0)
        printf("Diagonal secundaria diferente\n");

    for(l = 0; l < tam; l++){
        soma = 0;
        for(c = 0; c < tam; c++)
            soma += matriz[l][c];
        printf("Linha %d: %d\n", l, soma);
    }





    return 0;
}