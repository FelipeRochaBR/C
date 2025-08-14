#include <stdio.h>
#include <stdlib.h>

int main(){
    int i, j, matriz[3][3] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int soma, somarLinha[3], somarColuna[3];;

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    //somar linhas
    for(i = 0; i < 3; i++){
        soma = 0; 
        for(j = 0; j < 3; j ++){
            soma += matriz[i][j];
        }
        somarLinha[i] = soma;
    }

    //somar colunas
    for(j = 0; j < 3; j++){
        soma = 0;
        for(i = 0; i < 3; i ++){
            soma += matriz[i][j];
        }
        somarColuna[j] = soma;
    }

    printf("\n");
    for(i = 0; i < 3; i++){
        printf("Soma da Linha %d: %d\n", i + 1, somarLinha[i]);
    }

    printf("\n");
    for(i = 0; i < 3; i++){
        printf("Soma da Coluna %d: %d\n", i + 1, somarColuna[i]);
    }

    return 0;
}