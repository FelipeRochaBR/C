#include <stdio.h>

int retorno(int v[10]);

int main(){
    int v[10] = {1, 5, 3, 8, 11, 13, 3, 6, 9, 4};

    retorno(v);

    return 0;
}

int retorno(int v[10]) {
    int x = 0;
    for(int i = 0; i < 10; i ++) {
        if (v[i] > x){
            x = v[i];
        }
    }
    return x;
}