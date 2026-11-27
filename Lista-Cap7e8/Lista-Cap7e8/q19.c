#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char nomes[5][30];
    int maior = 0, menor = 0, mesmoInicio = 0;
    char inicial;

    for (int i = 0; i < 5; i++) {
        printf("Digite o nome %d: ", i + 1);
        scanf(" %29[^\n]", nomes[i]);
    }

    inicial = (char) tolower((unsigned char) nomes[0][0]);

    for (int i = 0; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[maior])) maior = i;
        if (strlen(nomes[i]) < strlen(nomes[menor])) menor = i;
        if (tolower((unsigned char) nomes[i][0]) == inicial) mesmoInicio++;
    }

    printf("Nome mais longo: %s\n", nomes[maior]);
    printf("Nome mais curto: %s\n", nomes[menor]);
    printf("Nomes que comecam com a mesma letra do primeiro: %d\n", mesmoInicio);
    return 0;
}
