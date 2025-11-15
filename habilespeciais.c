#include <stdio.h>
#include <stdlib.h>

#define TAM 10
#define NAVIO 3

#define H 5  

int dentroDoLimite(int linha, int coluna) {
    return linha >= 0 && linha < TAM && coluna >= 0 && coluna < TAM;
}

int main() {

    int tab[TAM][TAM];

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tab[i][j] = 0;
        }
    }

    tab[2][2] = 3;
    tab[2][3] = 3;
    tab[2][4] = 3;

    tab[6][5] = 3;
    tab[7][5] = 3;
    tab[8][5] = 3;

    int cone[H][H];
    int cruz[H][H];
    int octaedro[H][H];

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < H; j++) {
            if (j >= (H/2 - i) && j <= (H/2 + i))
                cone[i][j] = 1;
            else
                cone[i][j] = 0;
        }
    }

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < H; j++) {
            if (i == H/2 || j == H/2)
                cruz[i][j] = 1;
            else
                cruz[i][j] = 0;
        }
    }

    int centro = H / 2;
    int raio = H / 2;

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < H; j++) {
            if ( (abs(i - centro) + abs(j - centro)) <= raio )
                octaedro[i][j] = 1;
            else
                octaedro[i][j] = 0;
        }
    }

    int oxCone = 1, oyCone = 1;      
    int oxCruz = 5, oyCruz = 5;     
    int oxOct = 7, oyOct = 3;       

    int habilidades[3][H][H];

    for (int i = 0; i < H; i++)
        for (int j = 0; j < H; j++) {
            habilidades[0][i][j] = cone[i][j];
            habilidades[1][i][j] = cruz[i][j];
            habilidades[2][i][j] = octaedro[i][j];
        }

    int origemX[3] = {oxCone, oxCruz, oxOct};
    int origemY[3] = {oyCone, oyCruz, oyOct};

    for (int h = 0; h < 3; h++) {
        for (int i = 0; i < H; i++) {
            for (int j = 0; j < H; j++) {

                if (habilidades[h][i][j] == 1) {

                    
                    int linha = origemX[h] + (i - H/2);
                    int coluna = origemY[h] + (j - H/2);

                    if (dentroDoLimite(linha, coluna)) {
                        
                        if (tab[linha][coluna] == 0)
                            tab[linha][coluna] = 5;
                    }
                }
            }
        }
    }

    
    printf("\n=========== TABULEIRO FINAL com HABILIDADES ===========\n\n");

    printf("0 = Agua | 3 = Navio | 5 = Habilidade\n\n");

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf("%d ", tab[i][j]);
        }
        printf("\n");
    }

    return 0;
}