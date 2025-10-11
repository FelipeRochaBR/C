#include <stdio.h>

int main(){
    int a, b, c;

    printf("Insira 3 inteiros: \n");
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);

    if( a > b && a > c){
        printf("O maior valor é %d ", a);
    }

    if( b > a && b > c){
        printf("O maior valor é %d ", b);
    }

    if( c > b && c > a){
        printf("O maior valor é %d ", c);
    }


    return 0;
}