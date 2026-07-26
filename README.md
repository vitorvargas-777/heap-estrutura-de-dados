# 🌳 Implementação de Heap (Fila de Prioridade) em C

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Code::Blocks](https://img.shields.io/badge/Code::Blocks-4CA143?style=for-the-badge&logo=codeblocks&logoColor=white)
![Linux](https://img.shields.io/badge/Linux-FCC624?style=for-the-badge&logo=linux&logoColor=black)

## 📌 Sobre o Projeto
Este repositório contém a implementação completa de uma estrutura de dados **Max-Heap** (Fila de Prioridade) desenvolvida em linguagem C.

O grande diferencial deste projeto é a utilização de **Programação Genérica**. Através do uso de ponteiros `void *` e alocação dinâmica, a estrutura é capaz de armazenar e gerenciar qualquer tipo de dado (structs, inteiros, strings), garantindo alta reutilização do código.

## ⚙️ Funcionalidades
* **Inicialização e Destruição:** Gerenciamento seguro de memória, evitando *memory leaks*.
* **Inserção (`AjustarSubindo`):** Adiciona elementos mantendo a propriedade da Max-Heap.
* **Remoção (`AjustarDescendo`):** Remove o elemento de maior prioridade e reajusta a árvore.
* **Tipagem Genérica:** Uso de `memcpy` e ponteiros de função para manipulação de dados abstratos.

## 🚀 Como Executar
1. Clone este repositório.
2. Abra o arquivo `.cbp` no **Code::Blocks**.
3. Compile e execute o projeto.
4. O terminal apresentará um menu interativo para inserir, remover e imprimir os alunos com base em suas prioridades.
