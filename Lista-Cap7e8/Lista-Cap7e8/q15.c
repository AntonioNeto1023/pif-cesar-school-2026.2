#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main(void) {
    char texto[100];
    int pos;

    printf("Digite uma palavra ou frase curta: ");
    fgets(texto, sizeof(texto), stdin);

    int tamanho = meuStrlen(texto);
    if (tamanho > 0 && texto[tamanho - 1] == '\n') texto[--tamanho] = '\0';

    printf("Tamanho: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("Invertida: %s\n", texto);

    printf("Posicao do caractere que deseja remover (0 a %d): ", meuStrlen(texto) - 1);
    scanf("%d", &pos);

    if (pos >= 0 && pos < meuStrlen(texto)) {
        removeChar(texto, pos);
        printf("Depois de remover: %s\n", texto);
    } else {
        printf("Posicao invalida.\n");
    }
    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') i++;
    return i;
}

void inverte(char s[]) {
    int inicio = 0, fim = meuStrlen(s) - 1;
    while (inicio < fim) {
        char aux = s[inicio];
        s[inicio] = s[fim];
        s[fim] = aux;
        inicio++;
        fim--;
    }
}

void removeChar(char s[], int pos) {
    int i = pos;
    while (s[i] != '\0') {
        s[i] = s[i + 1];
        i++;
    }
}
