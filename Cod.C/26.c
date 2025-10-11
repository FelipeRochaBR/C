#include <stdio.h>

/*
Faça um programa que leia 10 números reais e os armazene em um vetor. Em seguida, leia um
código inteiro e faça uma das ações abaixo:
0 – finaliza o programa;
1 – imprime o vetor na ordem do início ao fim;
2 – imprime o vetor na ordem inversa (do fim para o início).
O programa deve funcionar até que o usuário digite 0 para finalizar.
*/
int main (){
    int i, vet[10];
    int escolha;
    
    for(i = 0; i < 10; i++){
        printf("Insira o valor da posição %d: ", i+1);
        scanf("%d", &vet[i]);
    }

    printf("\n\n");
    printf("Escolha uma opção:\n0 – finaliza o programa...\n1 – imprime o vetor na ordem do início ao fim...\n2 – imprime o vetor na ordem inversa...\n");
    scanf("%d", &escolha);

    switch(escolha){
        case 0:
            printf("Programa finalizado...");
            break;

        case 1:
            for(i = 0; i < 10; i++){
                printf("%d ", vet[i]);
            }
            break;

        case 2:
            for(i = 9; i > -1; i--){
                printf("%d ", vet[i]);
            }
            break;

        default: 
            printf("Opção inválida...");
            break;
    }

    return 0;
}