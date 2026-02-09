//Implemente o TAD da lista encadeada e dinâmica.

#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int dado;
    struct No* prox;
} No;

void inserirFim(No** inicio, int valor) {
    No* novo = (No*)malloc(sizeof(No));
    novo->dado = valor;
    novo->prox = NULL;

    if (*inicio == NULL) {
        *inicio = novo;
    } else {
        No* temp = *inicio;
        while (temp->prox != NULL)
            temp = temp->prox;
        temp->prox = novo;
    }
}

void remover(No** inicio, int valor) {
    No *temp = *inicio, *anterior = NULL;

    while (temp != NULL && temp->dado != valor) {
        anterior = temp;
        temp = temp->prox;
    }

    if (temp == NULL) return; 

    if (anterior == NULL)
        *inicio = temp->prox;
    else
        anterior->prox = temp->prox;

    free(temp);
}

void imprimir(No* inicio) {
    while (inicio != NULL) {
        printf("%d -> ", inicio->dado);
        inicio = inicio->prox;
    }
    printf("NULL\n");
}

int main() {
    No* lista = NULL;

    inserirFim(&lista, 10);
    inserirFim(&lista, 20);
    inserirFim(&lista, 30);

    printf("Lista: ");
    imprimir(lista);

    remover(&lista, 20);
    printf("Lista: ");
    imprimir(lista);

    return 0;
}
