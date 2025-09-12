#include <stdio.h>

int main() {
    float nota;
    float soma_notas = 0.0;
    int quantidade_notas = 0;

    printf("Digite as notas (digite um valor negativo para parar):\n");

    while (1) {
        printf("Nota: ");
        scanf("%f", &nota);

        if (nota < 0) {
            break;
        }

        soma_notas += nota;
        quantidade_notas++;
    }

    if (quantidade_notas > 0) {
        printf("Média das notas: %.2f\n", soma_notas / quantidade_notas);
        printf("Quantidade de notas lidas: %d\n", quantidade_notas);
    } else {
        printf("Nenhuma nota válida foi digitada.\n");
    }

    return 0;
}

