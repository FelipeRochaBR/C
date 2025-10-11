#include <stdio.h>
#include <stdlib.h>

struct Data{
    int dia, mes, ano;
};

int main(){
    struct Data data;

    data.dia= 5;
    data.mes= 7;
    data.ano= 2000;

    printf("%d/%d/%d", data.dia, data.mes, data.ano );
    return 0;
}