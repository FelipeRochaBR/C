#include <stdio.h>
#include <stdlib.h>

/*
Uma pequena loja de artesanato possui apenas um vendedor e comercializa 10 tipos de objetos
diferentes. O vendedor recebe um salário de R$1100,00 acrescido de 5% do valor total de suas
vendas. O valor unitário dos objetos deve ser informado e armazenado em um vetor; a quantidade
vendida de cada objeto deve ficar em outro vetor, mas na mesma posição. Crie um programa que
receba os preços e as quantidades vendidas, armazenando-os em seus respectivos vetores. Depois,
determine e mostre:
a) A quantidade vendida, valor unitário e valor total de cada objeto. Ao final, deverão ser mostrados
o valor total das vendas e o valor da comissão que será paga ao vendedor.
b) O valor do objeto mais vendido e sua posição no vetor (em caso de empates mostre todos
empatados).
*/

int main(){
    //valor é unitario
    //vendas é a quantidade tota daquele objeto vendido
    int i, vendas[3], valor[3];
    // vetor que recebera a soma de vendas e valor
    int soma[3], resultado = 0;
    float comissao = 0;
    int novo = 0, posicao[3];
    int aumenta = 0;

    //armazenando os valores em cada respectivo vetor
    for(i = 0; i < 3; i++){
        printf("\nQuantidade vendida do %i° produto: ", i+1);
        scanf("%d", &vendas[i]);
        
        printf("Valor unitário do %i° produto: ", i+1);
        scanf("%d", &valor[i]);
    }

    //valor do objeto mais caro e sua posição
    for(i = 0; i < 3; i++){
        if(valor[i] > novo){
            novo = valor[i];
        }
    }

    //guardar posição
    for(i = 0; i < 3; i++){
        if(valor[i] == novo){
            posicao[aumenta] = i;
            aumenta++;
        }
    }

    //valor total das vendas
    for(i = 0; i < 3; i++){
        soma[i] = vendas[i] * valor[i];
        resultado += soma[i];
    }
    comissao = resultado * 0.05;

    printf("\n\n");
    printf("Soma total: %d", resultado);
    printf("\nComissão: %f", comissao);
    printf("\nItem mais caro:%d ", novo);
    for(i = 0; i < aumenta; i ++){
            printf("\nPosição do item: %d° ", posicao[i]+1);
    }
  
    return 0;
}