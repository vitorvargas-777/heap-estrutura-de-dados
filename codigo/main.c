#include <stdio.h>
#include <stdlib.h>
#include "heap.h"

typedef struct {
    int matricula;
    char nome[50];
} Aluno;


void imprimirAluno(void *dados) {
    Aluno *a = (Aluno*)dados;
    printf("[Matricula: %d, Nome: %s]", a->matricula, a->nome);
}

int main() {
    Heap minhaHeap = Inicializar();
    int opcao;

    do {
        printf("\n1 - Inserir\n2 - Remover\n3 - Imprimir\n4 - Sair\nOpcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            Aluno a;
            int prioridade;

            printf("Digite a Prioridade: ");
            scanf("%d", &prioridade);
            printf("Matricula: ");
            scanf("%d", &a.matricula);
            printf("Nome: ");
            scanf("%s", a.nome);

            Inserir(minhaHeap, prioridade, &a, sizeof(Aluno));

        } else if (opcao == 2) {
            int chaveRemovida;
            Aluno aRemovido;

            if (Remover(minhaHeap, &chaveRemovida, &aRemovido, sizeof(Aluno))) {
                printf("Removido com sucesso: ");
                imprimirAluno(&aRemovido);
            } else {
                printf("Heap vazia!");
            }

        } else if (opcao == 3) {
            Imprimir(minhaHeap, imprimirAluno);

        } else if (opcao == 4) {
            minhaHeap = Destruir(minhaHeap);
        }

    } while (opcao != 4);

    return 0;
}
