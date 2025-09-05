#include <stdio.h>

int main() {
    int n, i, j;

    printf("Digite um numero: ");
    scanf("%d", &n);

    // Ordem decrescente
    for (i = n; i >= 1; i--) {
        for (j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j, i * j);
        }
        printf("\n");
    }

    return 0;
}
