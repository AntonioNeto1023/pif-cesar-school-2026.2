#include <stdio.h>

int main(void) {
    int idade;
    float renda, valor;

    printf("Digite a idade: ");
    scanf("%d", &idade);

    printf("Digite a renda mensal: ");
    scanf("%f", &renda);

    printf("Digite o valor solicitado: ");
    scanf("%f", &valor);

    if (idade >= 18 && idade <= 70 && renda >= 2000.0f) {
        if (valor <= 10.0f * renda) {
            printf("Empréstimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Empréstimo negado.\n");
    }

    return 0;
}
