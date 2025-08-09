#include <stdio.h>

// Função recursiva para movimentar a Torre para a direita (direita = 1 casa por chamada)
void movimentoTorre(int casas) {
    if (casas <= 0) return;  // condição de parada
    printf("Direita\n");
    movimentoTorre(casas - 1);
}

// Função recursiva para movimentar a Rainha para a esquerda (esquerda = 1 casa por chamada)
void movimentoRainha(int casas) {
    if (casas <= 0) return;  // condição de parada
    printf("Esquerda\n");
    movimentoRainha(casas - 1);
}

// Função recursiva para movimentar o Bispo para cima e à direita, usando loops aninhados para simular diagonal
// O loop externo controla o movimento vertical (para cima)
// O loop interno controla o movimento horizontal (para a direita)
void movimentoBispo(int casas) {
    if (casas <= 0) return;  // condição de parada recursiva para chamar os loops

    // Loop aninhado: movimento diagonal em cada chamada recursiva
    for (int vertical = 0; vertical < 1; vertical++) {      // vertical = 1 casa para cima
        for (int horizontal = 0; horizontal < 1; horizontal++) {  // horizontal = 1 casa para direita
            printf("Cima, Direita\n");
        }
    }

    movimentoBispo(casas - 1);  // chama recursivamente para simular as demais casas
}

// Função que simula o movimento do Cavalo para cima e para a direita em L (2 para cima e 1 para direita)
// Usando loops aninhados complexos com controle de fluxo
void movimentoCavalo() {
    int movimento_cima = 2;      // 2 casas para cima
    int movimento_direita = 1;   // 1 casa para direita

    printf("Movimento do Cavalo (2 para cima, 1 para direita):\n");

    for (int i = 0; i < movimento_cima; i++) {
        // Movimento para cima
        printf("Cima\n");

        // Exemplo de controle com continue (aqui apenas para demonstrar a estrutura)
        if (i == 0) {
            continue;  // só um exemplo, neste caso não altera o fluxo
        }
    }

    // Loop aninhado para movimento para a direita com condição de break
    for (int j = 0; j < movimento_direita; j++) {
        if (j > 0) {
            break;  // não vai entrar aqui, só pra exemplo
        }
        printf("Direita\n");
    }
}

int main() {
    int casas_torre = 5;
    int casas_bispo = 5;
    int casas_rainha = 8;

    printf("Movimento da Torre (5 casas para a direita):\n");
    movimentoTorre(casas_torre);
    printf("\n");

    printf("Movimento do Bispo (5 casas na diagonal: cima e direita):\n");
    movimentoBispo(casas_bispo);
    printf("\n");

    printf("Movimento da Rainha (8 casas para a esquerda):\n");
    movimentoRainha(casas_rainha);
    printf("\n");

    movimentoCavalo();

    return 0;
}
