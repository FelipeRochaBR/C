#include <stdio.h>

int main(){
    int vet[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int i;

    for(i = 0; i < 10; i ++){
        if( i % 2 == 0 && i > 0){
            printf("%d : %d \n", i, vet[i]);
        }
    }


    return 0;
}