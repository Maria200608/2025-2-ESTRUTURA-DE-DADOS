#include <stdio.h>

int main() {
    int n;

    do {
        printf("Digite um número inteiro positivo para a contagem regressiva: ");
        scanf("%d", &n);
        if (n <= 0) {
            printf("Número inválido. Por favor, digite um número positivo.\n");
        }
    } while (n <= 0);

    while (n >= 0) {
        printf("%d\n", n);
        n--;
    }

    printf("FIM!\n");

    return 0;
}

