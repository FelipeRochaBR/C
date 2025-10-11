#include<stdio.h>
#include<stdlib.h>

int main(){
    int linha, coluna;
    int primeira_matriz[3][3]={1,2,3,4,5,6,7,8,9};
    int segunda_matriz[3][3]={1,2,3,4,5,6,7,8,9};
    int total_matriz[3][3];

    for(linha=0; linha<3; linha++){
        for(coluna=0; coluna<3; coluna++){
            total_matriz[linha][coluna] = primeira_matriz[linha][coluna] + segunda_matriz[linha][coluna];
        }
    }

    for(linha=0; linha<3; linha++){
        for(coluna=0; coluna<3; coluna++){
            printf("%2d ", total_matriz[linha][coluna]);
        }
        printf("\n");
    }

}