#include <stdio.h>

#define TAMANHO 6
#define MINA 1
#define SEGURO 0

int main() {
    int tabuleiro[TAMANHO][TAMANHO] = {
        {SEGURO, MINA,   SEGURO, SEGURO, MINA,   SEGURO},
        {MINA,   SEGURO, MINA,   SEGURO, SEGURO, SEGURO},
        {SEGURO, SEGURO, SEGURO, SEGURO, SEGURO, SEGURO},
        {SEGURO, MINA,   SEGURO, MINA,   SEGURO, MINA  },
        {MINA,   SEGURO, SEGURO, SEGURO, MINA,   SEGURO},
        {SEGURO, MINA,   MINA,   SEGURO, SEGURO, SEGURO}
    };

    int caminhoEncontrado = 0;

    for (int i = 0; i < TAMANHO; i++) {
        int linhaEhSegura = 1;
        for (int j = 0; j < TAMANHO; j++) {
            if (tabuleiro[i][j] == MINA) {
                linhaEhSegura = 0;
                break;
            }
        }
        if (linhaEhSegura) {
            printf("Caminho seguro encontrado na LINHA %d.\n", i);
            caminhoEncontrado = 1;
            break;
        }
    }

    if (!caminhoEncontrado) {
        for (int j = 0; j < TAMANHO; j++) {
            int colunaEhSegura = 1;
            for (int i = 0; i < TAMANHO; i++) {
                if (tabuleiro[i][j] == MINA) {
                    colunaEhSegura = 0;
                    break;
                }
            }
            if (colunaEhSegura) {
                printf("Caminho seguro encontrado na COLUNA %d.\n", j);
                caminhoEncontrado = 1;
                break;
            }
        }
    }

    if (!caminhoEncontrado) {
        int diagonalEhSegura = 1;
        for (int i = 0; i < TAMANHO; i++) {
            if (tabuleiro[i][i] == MINA) {
                diagonalEhSegura = 0;
                break;
            }
        }
        if (diagonalEhSegura) {
            printf("Caminho seguro encontrado na DIAGONAL PRINCIPAL.\n");
            caminhoEncontrado = 1;
        }
    }

    if (!caminhoEncontrado) {
        int diagonalEhSegura = 1;
        for (int i = 0; i < TAMANHO; i++) {
            if (tabuleiro[i][TAMANHO - 1 - i] == MINA) {
                diagonalEhSegura = 0;
                break;
            }
        }
        if (diagonalEhSegura) {
            printf("Caminho seguro encontrado na DIAGONAL SECUNDARIA.\n");
            caminhoEncontrado = 1;
        }
    }

    if (!caminhoEncontrado) {
        printf("Nenhum caminho seguro foi encontrado.\n");
    }

    return 0;
}