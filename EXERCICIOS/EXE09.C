#include <stdio.h>

int main() {
    int inicio, fim, k;
    int i;

    // Solicita os valores de início, fim e k
    printf("Digite o valor de início do intervalo: ");
    scanf("%d", &inicio);

    printf("Digite o valor de fim do intervalo (deve ser maior ou igual ao início): ");
    scanf("%d", &fim);

    while (fim < inicio) {
        printf("O valor de fim deve ser maior ou igual ao início. Digite novamente: ");
        scanf("%d", &fim);
    }

    printf("Digite o valor de k (para encontrar seus múltiplos): ");
    scanf("%d", &k);

    while (k == 0) {
        printf("O valor de k não pode ser zero. Digite novamente: ");
        scanf("%d", &k);
    }

    printf("Múltiplos de %d no intervalo [%d, %d]:\n", k, inicio, fim);
    for (i = inicio; i <= fim; i++) {
        if (i % k == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}

