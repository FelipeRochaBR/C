#include<stdio.h>
#include<stdlib.h>

int main()
{
  int valor = 2;
  int *ponteiro;

  ponteiro = &valor;

  *ponteiro = 10;

  printf("Conteúdo da variável 'valor' é %d\n", valor);
  printf("Endereço da variavel 'valor' é %p\n", &valor);
  printf("Conteudo do ponteiro: %d\n", *ponteiro);
  printf("Endereço do ponteiro: %p\n", ponteiro);
  return 0; 

}
