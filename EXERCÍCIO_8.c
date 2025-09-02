#include <stdio.h>

int main() {
    char jogo[3][3];
    char vencedor = ' ';
    int i, j;

    printf("Preencha o Tabuleiro do Jogo da Velha\n");
    printf("Use 'X' ou 'O' (maiúsculas) para cada posicao.\n\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Digite o valor para a posicao [%d][%d]: ", i, j);
            scanf(" %c", &jogo[i][j]);
        }
    }

    printf("\nTabuleiro Preenchido\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", jogo[i][0], jogo[i][1], jogo[i][2]);
        if (i < 2) {
            printf("\n");
        }
    }
    printf("\n");

    for (i = 0; i < 3; i++) {
        if (jogo[i][0] == jogo[i][1] && jogo[i][1] == jogo[i][2]) {
            vencedor = jogo[i][0];
        }
    }

    for (j = 0; j < 3; j++) {
        if (jogo[0][j] == jogo[1][j] && jogo[1][j] == jogo[2][j]) {
            vencedor = jogo[0][j];
        }
    }

    if (jogo[0][0] == jogo[1][1] && jogo[1][1] == jogo[2][2]) {
        vencedor = jogo[0][0];
    }

    if (jogo[0][2] == jogo[1][1] && jogo[1][1] == jogo[2][0]) {
        vencedor = jogo[0][2];
    }
    
    if (vencedor == 'X') {
        printf("RESULTADO: O vencedor foi o jogador 'X'.\n");
    } else if (vencedor == 'O') {
        printf("RESULTADO: O vencedor foi o jogador 'O'.\n");
    } else {
        printf("RESULTADO: O resultado foi empate.\n");
    }

    return 0;
}