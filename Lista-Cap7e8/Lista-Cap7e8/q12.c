#include <stdio.h>

int verificaVencedor(char tab[3][3], char jogador);
void imprimeTabuleiro(char tab[3][3]);

int main(void) {
    char tab[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
    char jogador = 'X';
    int linha, coluna, jogadas = 0, venceu = 0;

    while (jogadas < 9 && !venceu) {
        imprimeTabuleiro(tab);
        printf("Jogador %c, informe linha e coluna (0 a 2): ", jogador);

        if (scanf("%d %d", &linha, &coluna) != 2) {
            printf("Entrada invalida.\n");
            return 1;
        }

        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
            printf("Posicao fora do tabuleiro. Tente novamente.\n");
            continue;
        }
        if (tab[linha][coluna] != ' ') {
            printf("Posicao ocupada. Tente novamente.\n");
            continue;
        }

        tab[linha][coluna] = jogador;
        jogadas++;
        venceu = verificaVencedor(tab, jogador);

        if (venceu) {
            imprimeTabuleiro(tab);
            printf("Jogador %c venceu!\n", jogador);
        } else if (jogadas == 9) {
            imprimeTabuleiro(tab);
            printf("Empate!\n");
        } else {
            jogador = (jogador == 'X') ? 'O' : 'X';
        }
    }
    return 0;
}

void imprimeTabuleiro(char tab[3][3]) {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) printf("---+---+---\n");
    }
    printf("\n");
}

int verificaVencedor(char tab[3][3], char jogador) {
    for (int i = 0; i < 3; i++) {
        if (tab[i][0] == jogador && tab[i][1] == jogador && tab[i][2] == jogador) return 1;
        if (tab[0][i] == jogador && tab[1][i] == jogador && tab[2][i] == jogador) return 1;
    }
    if (tab[0][0] == jogador && tab[1][1] == jogador && tab[2][2] == jogador) return 1;
    if (tab[0][2] == jogador && tab[1][1] == jogador && tab[2][0] == jogador) return 1;
    return 0;
}
