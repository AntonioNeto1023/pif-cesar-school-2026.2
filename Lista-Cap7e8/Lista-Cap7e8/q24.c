#include <stdio.h>

typedef struct {
    char alimento[50];
    float peso;
    float calorias;
} Dieta;

int main(void) {
    Dieta itens[5];
    float total = 0;
    int maisCalorico = 0;

    for (int i = 0; i < 5; i++) {
        printf("\nAlimento %d\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", itens[i].alimento);
        printf("Peso da porcao (g): ");
        scanf("%f", &itens[i].peso);
        printf("Calorias: ");
        scanf("%f", &itens[i].calorias);

        total += itens[i].calorias;
        if (i == 0 || itens[i].calorias > itens[maisCalorico].calorias)
            maisCalorico = i;
    }

    printf("\nLista de alimentos:\n");
    for (int i = 0; i < 5; i++)
        printf("%s - %.1f g - %.1f calorias\n",
               itens[i].alimento, itens[i].peso, itens[i].calorias);

    printf("Total de calorias: %.1f\n", total);
    printf("Alimento mais calorico: %s (%.1f calorias)\n",
           itens[maisCalorico].alimento, itens[maisCalorico].calorias);
    return 0;
}
