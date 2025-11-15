#include <stdio.h>

#define TAM 10
#define NAVIO 3

int verificarEspaco(int tab[TAM][TAM], int linha, int coluna) {
    return tab[linha][coluna] == 0;
}

int main() {

    int tab[TAM][TAM];

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tab[i][j] = 0;
        }
    }

    int navio[TAM] = {3, 3, 3};

    int lh = 1, ch = 2;
    if (ch + NAVIO > TAM) {
        printf("Erro no navio horizontal.\n");
        return 1;
    }
    for (int i = 0; i < NAVIO; i++) {
        if (!verificarEspaco(tab, lh, ch + i)) {
            printf("Sobreposição detectada (navio horizontal).\n");
            return 1;
        }
    }
    for (int i = 0; i < NAVIO; i++) {
        tab[lh][ch + i] = 3;
    }

    int lv = 4, cv = 5;
    if (lv + NAVIO > TAM) {
        printf("Erro no navio vertical.\n");
        return 1;
    }
    for (int i = 0; i < NAVIO; i++) {
        if (!verificarEspaco(tab, lv + i, cv)) {
            printf("Sobreposição detectada (navio vertical).\n");
            return 1;
        }
    }
    for (int i = 0; i < NAVIO; i++) {
        tab[lv + i][cv] = 3;
    }

    int ld1 = 6, cd1 = 2;
    if (ld1 + NAVIO > TAM || cd1 + NAVIO > TAM) {
        printf("Erro no navio diagonal principal.\n");
        return 1;
    }
    for (int i = 0; i < NAVIO; i++) {
        if (!verificarEspaco(tab, ld1 + i, cd1 + i)) {
            printf("Sobreposição detectada (diagonal ↘).\n");
            return 1;
        }
    }
    for (int i = 0; i < NAVIO; i++) {
        tab[ld1 + i][cd1 + i] = 3;
    }

    int ld2 = 8, cd2 = 7;
    if (ld2 - (NAVIO - 1) < 0 || cd2 + NAVIO > TAM) {
        printf("Erro no navio diagonal secundaria.\n");
        return 1;
    }
    for (int i = 0; i < NAVIO; i++) {
        if (!verificarEspaco(tab, ld2 - i, cd2 + i)) {
            printf("Sobreposição detectada (diagonal ↗).\n");
            return 1;
        }
    }
    for (int i = 0; i < NAVIO; i++) {
        tab[ld2 - i][cd2 + i] = 3;
    }

    printf("\n=========== TABULEIRO 10x10 - NIVEL AVENTUREIRO ===========\n\n");

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf("%d ", tab[i][j]);
        }
        printf("\n");
    }

    printf("\nNavios posicionados com sucesso!\n");

    return 0;
}