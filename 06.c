#include<stdio.h>
#include<stdlib.h>

int main(){
    int i;
    int num2[] = {1,5,9,15,43};
    char vogais[] = {'a','e','i','o','u'};
    float notas[3] = {7.5, 8.3, 9.5};

    for(i=0; i<5; i++)
        printf("%d", num2[i]);

    printf("\n\n");
    for(i = 0; i<5; i++)
        printf("%c", vogais[i]);

    printf("\n\n");
    for(i=0; i<3; i++)
        printf("%f.2f,", notas[i]);

    printf("\n\n");
    printf("Endereço 1° Vetor: %p\n", &num2[0]);
    printf("Endereço 2° Vetor: %p\n", &num2[1]);
    printf("Endereço 3° Vetor: %p\n", &num2[2]);
    printf("Endereço 4° Vetor: %p\n", &num2[3]);
    printf("Endereço 5° Vetor: %p\n", &num2[4]);

    printf("\n\n");
    printf("Endereço da vogal %c: %p\n", vogais[0] &vogais[0]);
    printf("Endereço da vogal %c: %p\n", vogais[0] &vogais[0]);
    printf("Endereço da vogal %c: %p\n", vogais[0] &vogais[0]);

    return 0;
}