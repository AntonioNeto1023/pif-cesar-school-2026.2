#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[15];
    Hora entrada;
    Hora saida;
} Veiculo;

int calcularMinutos(Hora entrada, Hora saida);

int main(void) {
    Veiculo v;
    int minutos, horasCobradas;
    float valor;

    printf("Placa do veiculo: ");
    scanf("%14s", v.placa);
    printf("Horario de entrada (hora minuto): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Horario de saida (hora minuto): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    if (v.entrada.hora < 0 || v.entrada.hora > 23 ||
        v.saida.hora < 0 || v.saida.hora > 23 ||
        v.entrada.minuto < 0 || v.entrada.minuto > 59 ||
        v.saida.minuto < 0 || v.saida.minuto > 59) {
        printf("Horario invalido.\n");
        return 1;
    }

    minutos = calcularMinutos(v.entrada, v.saida);
    if (minutos < 0) {
        printf("O horario de saida deve ser posterior ao de entrada no mesmo dia.\n");
        return 1;
    }

    horasCobradas = (minutos + 59) / 60;
    valor = horasCobradas * 5.0f;

    printf("Veiculo: %s\n", v.placa);
    printf("Tempo de permanencia: %d minutos\n", minutos);
    printf("Valor a pagar: R$ %.2f\n", valor);
    return 0;
}

int calcularMinutos(Hora entrada, Hora saida) {
    int inicio = entrada.hora * 60 + entrada.minuto;
    int fim = saida.hora * 60 + saida.minuto;
    return fim - inicio;
}
