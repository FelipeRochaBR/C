#include <stdio.h>

int main(){
    char vet[]= {"Paralelepipedo"};
    int i, count = 0;

    for(i = 0; i < 14; i ++){
        if(vet[i] == 'a' || vet[i] == 'e' || vet[i] == 'i' || vet[i] == 'o' || vet[i] == 'u' ){
            count++;
        }
    }

    printf("%d",count);



    return 0;
}