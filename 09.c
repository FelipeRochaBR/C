#include<stdio.h>
#include<stdlib.h>
#include<time.h> // usaremos a biblioteca para importar a exata hora 

int main(){
    int i;
    int num2[4];
    srand(time(NULL)); //como a hora varia, sempre a chave gerada ira mudar

    for(i=0; i<4; i++)
        num2[i] = rand();

    printf("\n\n");
    for(i=0; i<4; i++)
        printf("%d\n", num2[i]);
    printf("\n\n");

    return 0;


}