#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

const char *nomeStatus(Status status);
int main(void) {
    Pedido pedidos[6];
    int codigo, novoStatus, encontrado = 0;
    int quantidade[3] = {0, 0, 0};
    float totais[3] = {0, 0, 0};

    for (int i = 0; i < 6; i++) {
        printf("\nPedido %d\n", i + 1);
        printf("Codigo: ");
        scanf("%d", &pedidos[i].codigo);
        printf("Valor: ");
        scanf("%f", &pedidos[i].valor);
        printf("Status (0=PENDENTE, 1=PAGO, 2=ENTREGUE): ");
        scanf("%d", &novoStatus);
        if (novoStatus < 0 || novoStatus > 2) novoStatus = PENDENTE;
        pedidos[i].status = (Status) novoStatus;
    }

    printf("\nCodigo do pedido que deseja atualizar: ");
    scanf("%d", &codigo);

    for (int i = 0; i < 6; i++) {
        if (pedidos[i].codigo == codigo) {
            printf("Novo status (0=PENDENTE, 1=PAGO, 2=ENTREGUE): ");
            scanf("%d", &novoStatus);
            if (novoStatus >= 0 && novoStatus <= 2) {
                pedidos[i].status = (Status) novoStatus;
                encontrado = 1;
            }
            break;
        }
    }

    if (!encontrado) printf("Pedido nao encontrado ou status invalido.\n");

    for (int i = 0; i < 6; i++) {
        quantidade[pedidos[i].status]++;
        totais[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\nResumo por status:\n");
    for (int i = 0; i < 3; i++)
        printf("%s: %d pedido(s), total R$ %.2f\n",
               nomeStatus((Status)i), quantidade[i], totais[i]);

    return 0;
}

const char *nomeStatus(Status status) {
    switch (status) {
        case PENDENTE: return "PENDENTE";
        case PAGO: return "PAGO";
        case ENTREGUE: return "ENTREGUE";
        default: return "DESCONHECIDO";
    }
}
