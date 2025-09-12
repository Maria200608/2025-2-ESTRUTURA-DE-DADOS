#include <stdio.h>

int main() {
    int n;
    int soma = 0;
    int i;
    int impar_atual = 1;

    do {
        printf("Digite um número inteiro positivo N para somar os N primeiros ímpares: ");
        scanf("%d", &n);
        if (n <= 0) {
            printf("Número inválido. Por favor, digite um número positivo.\n");
        }
    } while (n <= 0);

    printf("Somando: ");
    for (i = 0; i < n; i++) {
        soma += impar_atual;
        printf("%d", impar_atual);
        if (i < n - 1) {
            printf(" + ");
        }
        impar_atual += 2;
    }
    printf(" = %d\n", soma);

    return 0;
}

