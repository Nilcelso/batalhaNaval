#include <stdio.h>

#define TAM_TABULEIRO 10
#define TAM_NAVIO 3

int main() {

    // ==============================
    // DECLARAÇÃO DO TABULEIRO
    // ==============================
    // Matriz 10x10 representando o tabuleiro
    int tabuleiro[TAM_TABULEIRO][TAM_TABULEIRO];

    // ==============================
    // INICIALIZAÇÃO DO TABULEIRO
    // ==============================
    // Preenche todo o tabuleiro com 0 (água)
    for (int i = 0; i < TAM_TABULEIRO; i++) {
        for (int j = 0; j < TAM_TABULEIRO; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    // ==============================
    // DECLARAÇÃO DOS NAVIOS
    // ==============================
    // Vetores representando os navios (tamanho fixo = 3)
    int navioHorizontal[TAM_NAVIO] = {3, 3, 3};
    int navioVertical[TAM_NAVIO] = {3, 3, 3};

    // ==============================
    // COORDENADAS INICIAIS
    // ==============================
    // Navio horizontal (linha fixa, varia coluna)
    int linhaH = 2;
    int colunaH = 4;

    // Navio vertical (coluna fixa, varia linha)
    int linhaV = 5;
    int colunaV = 1;

    // ==============================
    // VALIDAÇÃO DE LIMITES
    // ==============================
    // Verifica se o navio horizontal cabe no tabuleiro
    if (colunaH + TAM_NAVIO > TAM_TABULEIRO) {
        printf("Erro: Navio horizontal fora dos limites!\n");
        return 1;
    }

    // Verifica se o navio vertical cabe no tabuleiro
    if (linhaV + TAM_NAVIO > TAM_TABULEIRO) {
        printf("Erro: Navio vertical fora dos limites!\n");
        return 1;
    }

    // ==============================
    // VALIDAÇÃO DE SOBREPOSIÇÃO
    // ==============================
    // Verifica se alguma posição já está ocupada
    for (int i = 0; i < TAM_NAVIO; i++) {
        if (tabuleiro[linhaH][colunaH + i] != 0) {
            printf("Erro: Sobreposição no navio horizontal!\n");
            return 1;
        }
        if (tabuleiro[linhaV + i][colunaV] != 0) {
            printf("Erro: Sobreposição no navio vertical!\n");
            return 1;
        }
    }

    // ==============================
    // POSICIONAMENTO DOS NAVIOS
    // ==============================
    // Coloca o navio horizontal
    for (int i = 0; i < TAM_NAVIO; i++) {
        tabuleiro[linhaH][colunaH + i] = navioHorizontal[i];
    }

    // Coloca o navio vertical
    for (int i = 0; i < TAM_NAVIO; i++) {
        tabuleiro[linhaV + i][colunaV] = navioVertical[i];
    }

    // ==============================
    // EXIBIÇÃO DO TABULEIRO
    // ==============================
    printf("\nTABULEIRO:\n\n");

    for (int i = 0; i < TAM_TABULEIRO; i++) {
        for (int j = 0; j < TAM_TABULEIRO; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}