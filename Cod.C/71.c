#include <stdio.h>
#include <stdlib.h>

int main() {
    int s[7], p[7];
    int i;
    int matriz[7][7] = {
        {1, 2, 3, 4, 5, 6, 7}, //linha 0 coluna 6 = 7 v[i] = matriz[i][6 - j] quando i=0 e j=6 a posição é 0,6 
        {7, 6, 5, 4, 3, 2, 1}, //linha 1 coluna 5 = 2 v[i] = matriz[i][6 - j] quando i=1 e j= 5 a posição é 1,5
        {1, 2, 3, 4, 5, 6, 7},// linha 2 coluna 4 = 5
        {7, 6, 5, 4, 3, 2, 1},// linha 3 coluna 3 = 4
        {1, 2, 3, 4, 5, 6, 7},// linha 4 coluna 2 = 3
        {7, 6, 5, 4, 3, 2, 1},// linha 5 coluna 1 = 6
        {1, 2, 3, 4, 5, 6, 7} // linha 6 coluna 0 = 1
    };

    //Extrair a primeira diagonal:
     for(i = 0; i < 7; i++) {
        p[i] = matriz[i][i]; // para imprimir uma matriz na primeira diagonal corretamente!
    }

    // Extrair a segunda diagonal: 
    for(i = 0; i < 7; i++) {
        s[i] = matriz[i][6 - i]; // para imprimir uma matriz na segunda diagonal corretamente!
    }

    printf("\nPrimeira Diagonal: ");
    for(i = 0; i < 7; i++) {
        printf("%d ", p[i]);
    }

    printf("\nSegunda Diagonal: ");
    for(i = 0; i < 7; i++) {
        printf("%d ", s[i]);
    }

    return 0;
}
