#include <stdio.h>

int main() {
    float preco;
    float total_compras = 0.0;
    int quantidade_itens = 0;

    printf("Simulação de Caixa Registradora\n");
    printf("Digite os preços dos itens (digite 0 para finalizar):\n");

    while (1) {
        printf("Preço do item: ");
        scanf("%f", &preco);

        if (preco == 0) {
            break;
        }

        if (preco < 0) {
            printf("Preço negativo ignorado. Por favor, digite um preço válido.\n");
            continue; 
        }

        total_compras += preco;
        quantidade_itens++;
    }

    // Mostra a soma total e a quantidade de itens
    printf("\n--- Resumo da Compra ---\n");
    printf("Total da compra: R$ %.2f\n", total_compras);
    printf("Quantidade de itens: %d\n", quantidade_itens);

    return 0;
}

