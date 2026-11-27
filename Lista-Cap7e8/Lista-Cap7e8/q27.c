#include <stdio.h>

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main(void) {
    Registro registros[3];
    int opcao;

    for (int i = 0; i < 3; i++) {
        printf("\nRegistro %d - escolha o tipo (0=inteiro, 1=real, 2=caractere): ", i + 1);
        scanf("%d", &opcao);

        while (opcao < 0 || opcao > 2) {
            printf("Opcao invalida. Digite 0, 1 ou 2: ");
            scanf("%d", &opcao);
        }

        registros[i].tipo = (Tipo) opcao;

        if (registros[i].tipo == INTEIRO) {
            printf("Digite um inteiro: ");
            scanf("%d", &registros[i].valor.i);
        } else if (registros[i].tipo == REAL) {
            printf("Digite um numero real: ");
            scanf("%f", &registros[i].valor.f);
        } else {
            printf("Digite um caractere: ");
            scanf(" %c", &registros[i].valor.c);
        }
    }

    printf("\nRegistros:\n");
    for (int i = 0; i < 3; i++) {
        if (registros[i].tipo == INTEIRO)
            printf("Inteiro: %d\n", registros[i].valor.i);
        else if (registros[i].tipo == REAL)
            printf("Real: %.2f\n", registros[i].valor.f);
        else
            printf("Caractere: %c\n", registros[i].valor.c);
    }

    /* A union ocupa espaço suficiente para seu maior membro.
       Neste caso, normalmente int e float ocupam 4 bytes; o alinhamento
       da plataforma também pode influenciar o tamanho final. */
    printf("sizeof(Valor): %zu bytes\n", sizeof(Valor));
    return 0;
}
