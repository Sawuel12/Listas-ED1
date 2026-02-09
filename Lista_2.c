//Utilizando o TAD lista anterior, modele e implemente um sistema de cadastro de alunos de uma universidade.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAM_NOME 50

typedef struct Aluno {
    int matricula;
    char nome[TAM_NOME];
    struct Aluno* prox;
} Aluno;

void inserir(Aluno** inicio, int matricula, char nome[]) {
    Aluno* novo = (Aluno*)malloc(sizeof(Aluno));
    novo->matricula = matricula;
    strcpy(novo->nome, nome);
    novo->prox = NULL;

    if (*inicio == NULL) {
        *inicio = novo;
    } else {
        Aluno* temp = *inicio;
        while (temp->prox != NULL)
            temp = temp->prox;
        temp->prox = novo;
    }
}

void remover(Aluno** inicio, int matricula) {
    Aluno *temp = *inicio, *anterior = NULL;

    while (temp != NULL && temp->matricula != matricula) {
        anterior = temp;
        temp = temp->prox;
    }

    if (temp == NULL) {
        printf("Aluno com matricula %d nao encontrado.\n", matricula);
        return;
    }

    if (anterior == NULL)
        *inicio = temp->prox;
    else
        anterior->prox = temp->prox;

    free(temp);
    printf("Aluno com matricula %d removido com sucesso.\n", matricula);
}

void listar(Aluno* inicio) {
    if (inicio == NULL) {
        printf("Nenhum aluno cadastrado.\n");
        return;
    }

    printf("Lista de alunos:\n");
    while (inicio != NULL) {
        printf("Matricula: %d | Nome: %s\n", inicio->matricula, inicio->nome);
        inicio = inicio->prox;
    }
}

int main() {
    Aluno* lista = NULL;

    inserir(&lista, 101, "Mateus");
    inserir(&lista, 102, "Alvaro");
    inserir(&lista, 103, "Albano");

    listar(lista);

    remover(&lista, 102);

    listar(lista);

    return 0;
}
