#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int i, j, m[5][5];
    int v[5];

    srand(time(NULL));

    for(i = 0; i < 5; i++){
        for(j = 0; j < 5; j++){
            m[i][j] = rand() % 100;
        }
    }

    printf("Matriz: \n");
    for(i = 0; i < 5; i ++){
        for(j = 0; j < 5; j++){
            printf("%.2d ", m[i][j]);
        }
        printf("\n");
    }

    //Armazena no vetor os valores das diagonais
    for(i = 0; i < 5; i++){
        for(j = 0; j < 5; j++){
            if(i == j){
                v[i] = m[i][j];
            }
        }
    }

    //Exibe o valor das laterais
    printf("\nVetor: ");
    for(i = 0; i < 5; i++){
        printf("%d ", v[i]);
    }

    return 0;
}