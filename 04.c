#include<stdio.h>

int main(){
    int variable = 10;
    printf("Could you insert a value here?\n");
    scanf("%i", &variable);

    printf("variable(new): %i", variable);

    return 0;
}