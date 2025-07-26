/*
. Implemente uma função para retirar todas as ocorrências de um elemento em uma
Fila de inteiros. Utilize a estrutura e as funções de Fila do Quadro 1.
Protótipo da função a ser implementada: bool RetiraTodosX (Fila&, int).
*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct No {
    int Info;
    struct No *Lig;
};
typedef struct No* NoPtr;

typedef struct Fila {
    NoPtr Com;
    int Nro;
    NoPtr Fim;
}Fila;

/*void IniciaFila(Fila); /*FUNÇÃO FEITA APENAS PARA ALOCAÇÃO DE MEMÓRIA,
                         MAS É POSSIVEL ALOCAR NA PRIMEIRA CHAMADA DA FUNÇÃO InsereFila
//void InsereFila (Fila, int); //FEITO
//NoPtr PrimeiroFila (Fila); //FEITO
//bool RetiraFila (Fila, int); //FEITO
//bool FilaVazia(Fila); //FEITO -------- size
*/
void InsereFila(Fila* fila, int newValues){
    if(fila->Com==NULL){
        fila->Com = (struct No*) malloc(sizeof(struct No*));
        fila->Com->Info=newValues;
        fila->Com->Lig=NULL;
        fila->Fim = fila->Com;
    }else{
        fila->Fim->Lig= (struct No*) malloc(sizeof(struct No*));
        fila->Fim->Lig->Info=newValues;
        fila->Fim->Lig->Lig=NULL;
        fila->Fim=fila->Fim->Lig;
    }
    ++fila->Nro;
}

NoPtr PrimeitoFila(Fila* fila){return fila->Com;}

bool RetiraFila(Fila* fila, int values){
    struct No* aux = fila->Com;
    if(aux!=NULL){
        if(fila->Com->Info==values){
            aux=fila->Com;
            fila->Com=fila->Com->Lig;
            free(aux);
            --fila->Nro;
            return true;
        }
        struct No* aux1;
        while(aux!=NULL){
            if(aux->Info==values){
                if(aux->Lig==NULL){
                    free(fila->Fim);
                    aux1->Lig=NULL;
                    fila->Fim=aux1;
                    --fila->Nro;
                    return true;
                }
                aux1->Lig=aux->Lig;
                free(aux);
                --fila->Nro;
                return true;
            }
            aux1= aux;
            aux=aux->Lig;
        }
    } return false;
}

bool FilaVazia(Fila* fila){return (fila->Nro==0)?true:false;}

void _cleanup(Fila*);
bool _FilaVazia(Fila* fila){
    if(fila->Com!=NULL){
        _cleanup(fila);
    }
}
void (RetiraTodosX)(Fila) = _cleanup ;

//FUNÇÃO CRIADA POR MIM
void _cleanup(Fila* fila){
    if(fila->Com!=NULL){
        while(fila->Com!=NULL){
            struct No* aux = fila->Com;
            fila->Com=fila->Com->Lig;
            free(aux);
        }
    }
}

//FUNÇÃO CRIADA POR MIM
void _print(Fila* fila){
    struct No* aux = fila->Com;
    if(aux!=NULL){
        unsigned i =0;
        while(aux!=NULL){
            ++i;
            fprintf(stdout,
                "Position %i: %i\n",i,aux->Info);
                aux=aux->Lig;
        }
    }
}

int main(void){
    Fila fila;
    InsereFila(&fila,10);
    InsereFila(&fila,20);
    InsereFila(&fila,30);
    InsereFila(&fila,40);
    InsereFila(&fila,50);

    RetiraFila(&fila,50);

    _print(&fila);

    _cleanup(&fila);

    return EXIT_SUCCESS;

}