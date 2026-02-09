//Escreva uma função em C para trocar os elementos m e n de uma lista (m e n podem
//ser chaves ou mesmo ponteiros para os elementos – a escolha é sua).

#include <stdio.h>

typedef struct No {
    int valor;
    struct No *prox;
} No;

void trocar(No *m, No *n) {
    if (m == NULL || n == NULL) return;

    int temp = m->valor;
    m->valor = n->valor;
    n->valor = temp;
}

int main() {
    No A = {10, NULL};
    No B = {20, NULL};

    printf("Antes da troca: A= %d, B= %d\n", A.valor, B.valor);
    trocar(&A, &B);
    printf("Depois da troca: A= %d, B= %d\n", A.valor, B.valor);

    return 0;
}
