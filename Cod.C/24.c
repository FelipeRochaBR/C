#include <stdio.h>
#include <stdlib.h>

/*
Faça um programa que receba a temperatura média de cada mês do ano, armazenando-as em um
vetor. Ao final, mostre a maior e a menor temperatura do ano e em que mês ocorreram (mostrar o
mês por extenso: janeiro, fevereiro... dezembro). Desconsidere empates.
*/

int main(){
    int i, menormes = 0, maiormes = 0;  
    float temp[12], menor, maior;
    char mes[12][15]= {"janeiro","fevereiro","março","abril","maio","junho","julho","agosto","setembro","outubro","novembro","dezembro"};

    for(i = 0; i < 12; i++){
        printf("Temperatura média do %d° mês do ano de 2024: ", i+1);
        scanf("%f", &temp[i]);
    }

    maior = temp[0];
    menor = temp[0];

    for(i = 0; i < 12; i++){
        if(temp[i] > maior){
            maior = temp[i];
            maiormes = i;
        }
        if(temp[i] < menor){
            menor = temp[i];
            menormes = i;
        }
    }

    printf("\n");
    printf("\nA maior temperatura do ano pertence ao mes de %s, cuja temperatura é de %.2f°C.", mes[maiormes], maior);
    printf("\nA menor temperatura do ano pertence ao mes de %s, cuja temperatura é de %.2f°C.", mes[menormes], menor);

    return 0;
}