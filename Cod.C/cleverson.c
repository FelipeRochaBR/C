#include <stdio.h>
 
    int soma(int i, int o){
 
    return i+o;

    }
 
    int subtracao(int t, int r){
 
    return t-r;

    }
 
    float divisao( int a, int b){
 
    return (float)a/ b;

    }
 
    int multiplicacao(int x, int y){
 
    return x*y;

    }
 
 
int main(){
    int s,z;

    printf("digite um valor: ");

    scanf("%d",&s);

    printf("digite outro valor: ");

    scanf("%d",&z);

    printf("Soma: %d\n", soma(s, z));

 
    return 0;
 
}