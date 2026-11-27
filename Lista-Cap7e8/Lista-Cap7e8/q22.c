#include <stdio.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main(void) {
    Retangulo r1, r2;
    Ponto p;

    printf("Ponto inferior esquerdo (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);
    printf("Ponto superior direito (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);
    printf("Ponto para verificar (x y): ");
    scanf("%f %f", &p.x, &p.y);

    if (r1.sup_dir.x < r1.inf_esq.x || r1.sup_dir.y < r1.inf_esq.y) {
        printf("Coordenadas invalidas para o retangulo.\n");
        return 1;
    }

    r2 = r1; /* Uma atribuicao copia todos os campos da estrutura. */

    printf("Area: %.2f\n", area(r1));
    printf("Perimetro: %.2f\n", perimetro(r1));
    if (contemPonto(r1, p)) printf("O ponto esta dentro do retangulo.\n");
    else printf("O ponto esta fora do retangulo.\n");
    printf("Retangulo copiado: (%.2f, %.2f) ate (%.2f, %.2f)\n",
           r2.inf_esq.x, r2.inf_esq.y, r2.sup_dir.x, r2.sup_dir.y);
    return 0;
}

float area(Retangulo r) {
    return (r.sup_dir.x - r.inf_esq.x) * (r.sup_dir.y - r.inf_esq.y);
}

float perimetro(Retangulo r) {
    float largura = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return 2 * (largura + altura);
}

int contemPonto(Retangulo r, Ponto p) {
    return p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
           p.y >= r.inf_esq.y && p.y <= r.sup_dir.y;
}
