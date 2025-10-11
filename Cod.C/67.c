#include <stdio.h>
#include <stdlib.h>

int main(){
    int somar, somaLinha[4], somaColuna[4];
    int i, j, matriz[4][4] = {1, 2, 3, 4, 
                              5, 6, 7, 8,
                              8, 7, 6, 5,
                              1, 2, 3, 4 };

    //Somatoria das linhas
    for(i = 0; i < 4; i++){
        somar = 0;
        for(j = 0; j < 4; j++){
            somar += matriz[i][j];
        }
        somaLinha[i] = somar; 
    }

    //Somatoria das colunas
    for(j = 0; j < 4; j ++){
        somar = 0;
        for(i = 0; i < 4; i++){
            somar += matriz[i][j];
        }
        somaColuna[j] = somar;
    }

    printf("Soma das linhas: ");
    for(i = 0; i < 4; i++){
        printf("%d ", somaLinha[i]);
    }

    printf("\nSoma das colunas: ");
    for(i = 0; i < 4; i++){
        printf("%d ", somaColuna[i]);
    }

    return 0;
}