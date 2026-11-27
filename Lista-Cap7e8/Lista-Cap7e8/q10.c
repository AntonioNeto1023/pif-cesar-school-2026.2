#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define JOGOS 5

int main(void) {
    int jogos[JOGOS][6], repetido;

    srand((unsigned) time(NULL));

    for (int i = 0; i < JOGOS; i++) {
        for (int j = 0; j < 6; j++) {
            do {
                repetido = 0;
                jogos[i][j] = rand() % 60 + 1;
                for (int k = 0; k < j; k++)
                    if (jogos[i][k] == jogos[i][j]) repetido = 1;
            } while (repetido);
        }
    }

    for (int i = 0; i < JOGOS; i++) {
        printf("Jogo %d: ", i + 1);
        for (int j = 0; j < 6; j++) printf("%02d ", jogos[i][j]);
        printf("\n");
    }
    return 0;
}
