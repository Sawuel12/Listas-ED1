//Considere listas implementadas por arranjos, então pede-se para implementar funções
//que:

//• Localize/ Pesquise/Encontre (search) elementos
//• Concatenar/intercalar (Merge) duas listas
//• Dividir uma lista em várias (k)
//• Copiar uma lista
//• Ordenar (sort) ima lista por ordem crescente/decrescente

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef int TipoItem;

typedef struct {
    TipoItem dados[MAX];
    int tamanho;
} Lista;

void inicializaLista(Lista *l) {
    l->tamanho = 0;
}

int buscarElemento(Lista *l, TipoItem valor) {
    for (int i = 0; i < l->tamanho; i++) {
        if (l->dados[i] == valor) {
            return i;
        }
    }
    return -1;
}

Lista concatenarListas(Lista *l1, Lista *l2) {
    Lista resultado;
    inicializaLista(&resultado);

    for (int i = 0; i < l1->tamanho; i++) {
        resultado.dados[resultado.tamanho++] = l1->dados[i];
    }

    for (int i = 0; i < l2->tamanho && resultado.tamanho < MAX; i++) {
        resultado.dados[resultado.tamanho++] = l2->dados[i];
    }

    return resultado;
}

void dividirLista(Lista *origem, Lista partes[], int k) {
    int tamParte = origem->tamanho / k;
    int extra = origem->tamanho % k;
    int indice = 0;

    for (int i = 0; i < k; i++) {
        inicializaLista(&partes[i]);
        int elementos = tamParte + (i < extra ? 1 : 0);
        for (int j = 0; j < elementos; j++) {
            partes[i].dados[partes[i].tamanho++] = origem->dados[indice++];
        }
    }
}

Lista copiarLista(Lista *l) {
    Lista copia;
    inicializaLista(&copia);

    for (int i = 0; i < l->tamanho; i++) {
        copia.dados[copia.tamanho++] = l->dados[i];
    }

    return copia;
}

void ordenarLista(Lista *l, int crescente) {
    for (int i = 0; i < l->tamanho - 1; i++) {
        for (int j = i + 1; j < l->tamanho; j++) {
            if ((crescente && l->dados[i] > l->dados[j]) || (!crescente && l->dados[i] < l->dados[j])) {
                TipoItem temp = l->dados[i];
                l->dados[i] = l->dados[j];
                l->dados[j] = temp;
            }
        }
    }
}

int main() {
    Lista l1, l2, copia, partes[3];
    inicializaLista(&l1);
    inicializaLista(&l2);

    l1.dados[0] = 10; l1.dados[1] = 30; l1.dados[2] = 50;
    l1.tamanho = 3;

    l2.dados[0] = 20; l2.dados[1] = 40;
    l2.tamanho = 2;

    int pos = buscarElemento(&l1, 30);
    printf("Elemento 30 encontrado na posicao: %d\n", pos);

    Lista l3 = concatenarListas(&l1, &l2);
    printf("Lista concatenada: ");
    for (int i = 0; i < l3.tamanho; i++) printf("%d ", l3.dados[i]);
    printf("\n");

    copia = copiarLista(&l3);
    printf("Lista copiada: ");
    for (int i = 0; i < copia.tamanho; i++) printf("%d ", copia.dados[i]);
    printf("\n");

    ordenarLista(&copia, 1);
    printf("Lista ordenada crescente: ");
    for (int i = 0; i < copia.tamanho; i++) printf("%d ", copia.dados[i]);
    printf("\n");

    dividirLista(&copia, partes, 3);
    printf("Listas divididas:\n");
    for (int i = 0; i < 3; i++) {
        printf("Parte %d: ", i + 1);
        for (int j = 0; j < partes[i].tamanho; j++) {
            printf("%d ", partes[i].dados[j]);
        }
        printf("\n");
    }

    return 0;
}
