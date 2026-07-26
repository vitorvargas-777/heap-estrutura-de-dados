#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "heap.h"

#define N 100

typedef struct item {
    int chave;
    void *obj;
} Item;

struct heap {
    int totalElementos;
    Item vet[N];
};

int indicePai(int x) {
    return (int)((x - 1) / 2);
}

int indiceFilhoEsq(struct heap *h, int x) {
    int indice = (2 * x) + 1;
    if (x >= h->totalElementos || indice >= h->totalElementos) return -1;
    return indice;
}

int indiceFilhoDir(struct heap *h, int x) {
    int indice = (2 * x) + 2;
    if (x >= h->totalElementos || indice >= h->totalElementos) return -1;
    return indice;
}

void AjustarSubindo(Heap h, int pos) {
    if (pos != -1) {
        int pai = indicePai(pos);
        if (pai != -1 && h->vet[pos].chave > h->vet[pai].chave) {
            Item aux = h->vet[pos];
            h->vet[pos] = h->vet[pai];
            h->vet[pai] = aux;
            AjustarSubindo(h, pai);
        }
    }
}

void AjustarDescendo(Heap h, int pos) {
    if (pos != -1 && indiceFilhoEsq(h, pos) != -1) {
        int maior = indiceFilhoEsq(h, pos);
        int dir = indiceFilhoDir(h, pos);

        if (dir != -1 && h->vet[dir].chave > h->vet[maior].chave)
            maior = dir;

        if (h->vet[maior].chave > h->vet[pos].chave) {
            Item aux = h->vet[pos];
            h->vet[pos] = h->vet[maior];
            h->vet[maior] = aux;
            AjustarDescendo(h, maior);
        }
    }
}


Heap Inicializar() {
    Heap h = (Heap)malloc(sizeof(struct heap));
    h->totalElementos = 0;
    for(int i=0; i<N; i++) h->vet[i].obj = NULL;
    return h;
}

Heap Destruir(Heap h) {
    if (h != NULL) {
        for (int i = 0; i < h->totalElementos; i++) {
            if (h->vet[i].obj != NULL) free(h->vet[i].obj);
        }
        free(h);
    }
    return NULL;
}

int Inserir(Heap h, int chave, void *objeto, int sizeObj) {
    if (h->totalElementos == N) return 0;

    h->vet[h->totalElementos].chave = chave;

    h->vet[h->totalElementos].obj = (void*)malloc(sizeObj);

    memcpy(h->vet[h->totalElementos].obj, objeto, sizeObj);

    h->totalElementos++;
    AjustarSubindo(h, h->totalElementos - 1);
    return 1;
}

int Remover(Heap h, int *chave, void *objeto, int sizeObj) {
    if (h->totalElementos == 0) return 0;

    *chave = h->vet[0].chave;
    memcpy(objeto, h->vet[0].obj, sizeObj);

    free(h->vet[0].obj);

    h->vet[0] = h->vet[h->totalElementos - 1];
    h->totalElementos--;
    AjustarDescendo(h, 0);
    return 1;
}

void Imprimir(Heap h, void (*printObj)(void *)) {
    if(h->totalElementos == 0) {
        printf("Heap Vazia.\n");
        return;
    }
    for (int i = 0; i < h->totalElementos; i++) {
        printf("Prioridade: %d | Info: ", h->vet[i].chave);
        printObj(h->vet[i].obj);
        printf("\n");
    }
}
