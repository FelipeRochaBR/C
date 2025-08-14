#include <stdio.h>
#include <stdlib.h>

int main(){
    int a[3][3] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int b[3][3] = {9, 8, 7, 6, 5, 4, 3, 2, 1};
    int c[3][3];
    int i, j; 

    //Soma da matriz 'a' e 'b' sendo armazenada na matriz 'c'
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            c[i][j] = a[i][j] + b[i][j]; 
        }
    }

    printf("\n Matriz C: \n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }



    return 0;
}