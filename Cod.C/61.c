#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(){
    char **matriz;
    int i, n, j; 


    printf("Digite a quantidade de caracteres que voce vai utilizar: ");
    scanf("%d", &n);

    matriz = malloc( n * sizeof(char));
    for( i = 0; i < n; i++){
        matriz[i] = malloc(n * sizeof(char));
    }

    

    printf("Insira uma palavra de no máximo %d letras: ", n);
    for( i = 0; i < n; i++){
        for( j = 0; j < n; j ++){
        scanf("%c", &matriz[i][j]);
        }
    }

    printf("Vetor: ");
    for( i = 0; i < n; i++){
        printf("%c", matriz[i]);
    }

    free(matriz);

    return 0;
}