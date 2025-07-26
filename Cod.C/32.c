#include <stdio.h>

int main(){
    int a, i;

    printf("Insira um valor: ");
    scanf("%d", &a);

    for(i = a; i > 0; i--){
        printf("%d ", i);
    }
    return 0;
}