#include <stdio.h>

int main() {
    int n, i, j;

    printf("Digite um numero: ");
    scanf("%d", &n);

    // Imprime todas as tabuadas até a do número digitado
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j, i * j);
        }
        printf("\n"); // pula linha entre tabuadas
    }

    return 0;
}
