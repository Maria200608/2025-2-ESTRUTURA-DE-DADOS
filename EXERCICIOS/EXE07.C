#include <stdio.h>

int main() {
    int opcao;
    float numero;

    do {
        // Exibe o menu de opções
        printf("\n--- Menu ---\n");
        printf("1) Dobrar um número\n");
        printf("2) Metade de um número\n");
        printf("0) Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Digite um número: ");
                scanf("%f", &numero);
                printf("O dobro de %.2f é %.2f\n", numero, numero * 2);
                break;
            case 2:
                printf("Digite um número: ");
                scanf("%f", &numero);
                if (numero != 0) {
                    printf("A metade de %.2f é %.2f\n", numero, numero / 2);
                } else {
                    printf("A metade de 0 é 0.\n");
                }
                break;
            case 0:
                printf("Saindo do programa. Até mais!\n");
                break;
            default:
                printf("Opção inválida. Por favor, escolha uma opção entre 0, 1 e 2.\n");
                break;
        }
    } while (opcao != 0);

    return 0;
}

