#include <stdio.h>

int main() {
    int n, i, j;

    printf("Digite um numero: ");
    scanf("%d", &n);

    i = 1;
    while (i <= n) {
        j = 1;
        while (j <= 10) {
            printf("%d x %d = %d\n", i, j, i * j);
            j++;
        }
        printf("\n");
        i++;
    }

    return 0;
}
