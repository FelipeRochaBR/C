#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int tam = 4; 
    int matriz[tam][tam];
    int l, c;

    srand(time(NULL));

    for(l = 0; l < tam; l++){
        for(c = 0; c < tam; c++){
            matriz[l][c] = rand() % 100;
        }
    }

    printf("Matriz completa: \n");
    for(l = 0; l < tam; l++){
        printf("|");
        for(c = 0; c < tam; c++){
            printf("%.2d", matriz[l][c]);
            printf("|");
        }
        printf("\n");
    }

    printf("\nSomente com os valores abaixo da diagonal principal: \n");
    for(l = 0; l < tam; l++){
        for(c = 0; c < tam; c++){
            if( l > c){
                printf("|");
                printf("%.2d", matriz[l][c]);
                printf("|");
            }
            else 
                printf("   ");
        }
        printf("\n");
    }
    



    return 0;
}