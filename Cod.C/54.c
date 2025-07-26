#include <stdio.h>

int main(){
    int x = 5;
    int *ptr_x; /*Ponteiro para x*/
    int **ptr_ptr_x; /*Ponteiro para o ponteiro de x: (Ptr_x)*/

    /*Carga inicial dos ponteiros*/

    ptr_x = &x;
    ptr_ptr_x = &ptr_x;

    printf("x = %d - &x = %ld\n",x,&x); /*Valor e endereço de x*/
    printf("x = %d - &x = %ld\n", *ptr_x, ptr_x); /*Valor de x e endereço do x*/
    printf("x = %d - &x = %ld\n", **ptr_ptr_x, *ptr_ptr_x); /*endereço de ptr_x e valor de ptr_x*/


    return 0;
}