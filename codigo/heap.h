#ifndef HEAP_H
#define HEAP_H

typedef struct heap *Heap;

Heap Inicializar(void);

Heap Destruir(Heap h);

int Inserir(Heap h, int chave, void *objeto, int sizeObj);

int Remover(Heap h, int *chave, void *objeto, int sizeObj);

void Imprimir(Heap h, void (*printObj)(void *));

#endif
