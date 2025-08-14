#include <stdio.h>
#include <stdlib.h>
//ESTE CÓDIGO É UM EXEMPLO DE CÓDIGO EM C QUE EXIBE A SEGUNDA DIAGONAL DE UMA MATRIZ 7x7

//No entanto, este código contém um erro: ele não está extraindo a segunda diagonal corretamente.

int main(){
    int v[7];
    int i, j;
    int matriz[7][7] = {1, 2, 3, 4, 5, 6, 7,
                        7, 6, 5, 4, 3, 2, 1,
                        1, 2, 3, 4, 5, 6, 7,
                        7, 6, 5, 4, 3, 2, 1,
                        1, 2, 3, 4, 5, 6, 7,
                        7, 6, 5, 4, 3, 2, 1,
                        1, 2, 3, 4, 5, 6, 7
                        };

    for(i = 0; i < 7; i++){
        for(j = 0; j < 7; j++){
            if(i==j && matriz[i][j] != 0){
                v[i] = matriz[i+1][j];
            }
        }
    }

    printf("\nSegunda Diagonal: ");
    for(i = 0; i < 7; i++){
        printf("%d ", v[i]);
    }



    return 0;
}