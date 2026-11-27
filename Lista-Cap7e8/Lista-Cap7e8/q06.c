#include <stdio.h>

int main(void) {
    int a[3][3], b[3][3], soma[3][3];

    printf("Digite os valores da primeira matriz:\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    printf("Digite os valores da segunda matriz:\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            scanf("%d", &b[i][j]);
            soma[i][j] = a[i][j] + b[i][j];
        }

    printf("\nMatriz A:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%5d", a[i][j]);
        printf("\n");
    }

    printf("\nMatriz B:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%5d", b[i][j]);
        printf("\n");
    }

    printf("\nSoma:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%5d", soma[i][j]);
        printf("\n");
    }
    return 0;
}
