#include <stdio.h>

int main(){
    int a,b,c,d;

    printf("Insira a primeira media: ");
    scanf("%d", &a);

    printf("Insira a segunda media: ");
    scanf("%d", &b);

    printf("Insira a terceira media: ");
    scanf("%d", &c);

    d = (a + b + c ) / 3;

    if (d >= 7){
        printf("Aprovado");
    
    }
    else{
        printf("Reprovado");
    }


    return 0;
}