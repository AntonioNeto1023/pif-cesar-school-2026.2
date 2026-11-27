#include <stdio.h>

int main(void) {
    int idade, dia;
    float ingresso = 40.0f;

    printf("Digite a idade: ");
    scanf("%d", &idade);

    printf("Dia da semana (1=Domingo, ..., 7=Sabado): ");
    scanf("%d", &dia);

    if (dia == 4 || idade < 12 || idade > 60) {
        ingresso = ingresso / 2.0f;
    }

    printf("Valor do ingresso: R$ %.2f\n", ingresso);
    return 0;
}
