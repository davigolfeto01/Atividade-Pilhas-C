#include <stdio.h>
#include <stdlib.h>

#define TAMANHO_MAXIMO 5 // Limite de itens que nossa pilha aguenta

// Criando a "caixa" que vai guardar nossa pilha
typedef struct {
    int gavetas[TAMANHO_MAXIMO];
    int posicaoDoTopo; // Indica em qual gaveta está o último item colocado
} PilhaEstatica;

// Prepara a pilha para ser usada pela primeira vez
void inicializarPilha(PilhaEstatica *pilha) {
    // Começamos no -1 porque a gaveta 0 ainda está vazia
    pilha->posicaoDoTopo = -1; 
}

// Pergunta: A pilha está vazia?
int estaVazia(PilhaEstatica *pilha) {
    return (pilha->posicaoDoTopo == -1);
}

// Pergunta: A pilha está cheia?
int estaCheia(PilhaEstatica *pilha) {
    return (pilha->posicaoDoTopo == TAMANHO_MAXIMO - 1);
}

// Ação: Colocar um item no topo (Push)
void empilhar(PilhaEstatica *pilha, int valorParaGuardar) {
    // Validação: Tem espaço?
    if (estaCheia(pilha)) {
        printf("Ops! A pilha está cheia. Não cabe o valor %d.\n", valorParaGuardar);
        return; // Sai da função sem fazer nada
    }
    
    // Subimos o topo para a próxima gaveta vazia
    pilha->posicaoDoTopo++; 
    
    // Guardamos o valor nessa gaveta
    pilha->gavetas[pilha->posicaoDoTopo] = valorParaGuardar; 
    
    printf("Sucesso! Colocamos %d no topo da pilha estática.\n", valorParaGuardar);
}

// Ação: Tirar o item do topo (Pop)
int desempilhar(PilhaEstatica *pilha) {
    // Validação: Tem algo para tirar?
    if (estaVazia(pilha)) {
        printf("Ops! A pilha já está vazia. Não há nada para tirar.\n");
        return -1; // Retorna -1 para indicar erro
    }
    
    // Pegamos o valor que está no topo
    int valorRetirado = pilha->gavetas[pilha->posicaoDoTopo];
    
    // Rebaixamos o topo (o item anterior vira o novo topo)
    pilha->posicaoDoTopo--; 
    
    printf("Retiramos o %d do topo da pilha estática.\n", valorRetirado);
    return valorRetirado;
}