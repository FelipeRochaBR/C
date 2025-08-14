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
            printf("----------------");
        }
        printf("\n");
    }
    
    return 0;
}