#include <stdio.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main(void) {
    int numero, base, expoente;

    printf("Digite um numero inteiro nao negativo: ");
    scanf("%d", &numero);

    printf("Digite a base: ");
    scanf("%d", &base);

    printf("Digite o expoente (nao negativo): ");
    scanf("%d", &expoente);

    if (numero < 0 || expoente < 0) {
        printf("Digite valores nao negativos para o numero e o expoente.\n");
        return 1;
    }

    printf("Soma dos digitos: %d\n", somaDigitos(numero));
    printf("Potencia: %ld\n", potencia(base, expoente));

    return 0;
}

int somaDigitos(int n) {
    if (n < 10) {
        return n;
    }
    return n % 10 + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    return base * potencia(base, exp - 1);
}
