#include <stdio.h>
#include <stdlib.h>
#include <string.h>
 
// Comparar
int comparar(char nome1[], char nome2[]){return strcmp(nome1,nome2);}

//declarar função soma
int somar(int a, int b){
    return (a+b);
}

int subtrair(int a, int b){
    return (a-b);
}

int multiplicar(int a, int b){
    return (a*b);
}

float dividir(float a, float b){
    return (a/b);
}

int main(){
 
    printf("Resultado da comparacao: %i\n", comparar("Samuel", "Felipe"));

    printf("%d\n",somar(5,10));
    printf("%d\n", subtrair(4,2));
    printf("%d\n", multiplicar(5,10));
    printf("%.2f\n", dividir(32,5));


    char* nome = "Felipe";

    for(size_t i =0;i<7;++i){
        printf("%c", nome[i]);

    }

    return 0; 
}