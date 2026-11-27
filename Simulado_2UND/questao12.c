#include <stdio.h>

#define TAM 10

int main(void) {
    float temperaturas[TAM];
    float soma = 0.0f, media, maior;
    int posicaoMaior = 0;
    int acimaMedia = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Temperatura maxima do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);
        soma += temperaturas[i];

        if (i == 0 || temperaturas[i] > maior) {
            maior = temperaturas[i];
            posicaoMaior = i;
        }
    }

    media = soma / TAM;

    for (int i = 0; i < TAM; i++) {
        if (temperaturas[i] > media) {
            acimaMedia++;
        }
    }

    printf("Media: %.2f\n", media);
    printf("Maior temperatura: %.2f (posicao %d)\n", maior, posicaoMaior + 1);
    printf("Dias acima da media: %d\n", acimaMedia);

    return 0;
}
