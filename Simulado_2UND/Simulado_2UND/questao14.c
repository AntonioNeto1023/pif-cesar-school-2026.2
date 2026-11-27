#include <stdio.h>
#include <string.h>

int main(void) {
    char mensagem[300];
    int k;

    printf("Digite uma mensagem em letras maiusculas: ");
    if (fgets(mensagem, sizeof(mensagem), stdin) == NULL) {
        return 1;
    }

    mensagem[strcspn(mensagem, "\n")] = '\0';

    printf("Digite o deslocamento: ");
    scanf("%d", &k);

    k = ((k % 26) + 26) % 26;

    for (int i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = 'A' + (mensagem[i] - 'A' + k) % 26;
        }
    }

    puts(mensagem);
    return 0;
}
