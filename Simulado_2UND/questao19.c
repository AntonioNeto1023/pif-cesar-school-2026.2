#include <stdio.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main(void) {
    Usuario usuario;
    int nivelDigitado;

    printf("Nome do usuario: ");
    scanf(" %49[^\n]", usuario.nome);

    printf("Nivel (1=Visitante, 2=Usuario, 3=Administrador): ");
    scanf("%d", &nivelDigitado);
    usuario.nivel = (Nivel) nivelDigitado;

    printf("Permissoes de %s: ", usuario.nome);

    switch (usuario.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("nivel invalido\n");
    }

    return 0;
}
