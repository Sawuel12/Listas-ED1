//Utilizando o TAD lista anterior, modele e implemente um sistema de lista de compras para uma casa: 
//cada item de cozinha que acaba é inserido na lista para ser comprado na próxima ida ao mercado; quando um item é comprado, ele deve sair da lista.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAM_NOME 50

typedef struct Item {
    char nome[TAM_NOME];
    struct Item* prox;
} Item;

void addItem(Item** inicio, char nome[]) {
    Item* novo = (Item*)malloc(sizeof(Item));
    strcpy(novo->nome, nome);
    novo->prox = NULL;

    if (*inicio == NULL) {
        *inicio = novo;
    } else {
        Item* temp = *inicio;
        while (temp->prox != NULL)
            temp = temp->prox;
        temp->prox = novo;
    }
}

void remover(Item** inicio, char nome[]) {
    Item *temp = *inicio, *anterior = NULL;

    while (temp != NULL && strcmp(temp->nome, nome) != 0) {
        anterior = temp;
        temp = temp->prox;
    }

    if (temp == NULL) {
        printf("Item \"%s\" nao encontrado na lista.\n", nome);
        return;
    }

    if (anterior == NULL)
        *inicio = temp->prox;
    else
        anterior->prox = temp->prox;

    free(temp);
    printf("Item \"%s\" comprado e removido da lista.\n", nome);
}

void listar(Item* inicio) {
    if (inicio == NULL) {
        printf("Lista de compras vazia.\n");
        return;
    }

    printf("Lista de compras:\n");
    while (inicio != NULL) {
        printf("%s\n", inicio->nome);
        inicio = inicio->prox;
    }
}

int main() {
    Item* listaCompras = NULL;

    addItem(&listaCompras, "Arroz");
    addItem(&listaCompras, "Ovo");
    addItem(&listaCompras, "Cuzcuz");

    listar(listaCompras);

    remover(&listaCompras, "Cuzcuz");

    listar(listaCompras);

    return 0;
}