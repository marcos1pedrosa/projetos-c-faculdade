#include <stdio.h>
#include <stdlib.h>

// Estrutura que representa um item do estoque
struct Item
{
    char nome[50];  // Nome do item
    int quantidade; // Quantidade em unidades
    float preco;    // Preco unitario
};
// Funcao que calcula o valor total do estoque
float calcularEstoque(struct Item *itens, int n)
{
    float total = 0;
    int i;
    // Percorre cada item e soma a quantidade x preco
    for (i = 0; i < n; i++)
    {
        total += itens[i].quantidade * itens[i].preco;
    }
    return total;
}

int main()
{

    int n;
    struct Item *itens;
    float total;
    int i;

    // Lẽ a quantidade de itens do usuario
    printf("Quantos itens no estoque? ");
    scanf("%d", &n);

    // Aloca memoria dinamicamente para os itens
    itens = (struct Item *)malloc(n * sizeof(struct Item));

    // Lẽ os dados de cada item
    for (i = 0; i < n; i++)
    {
        printf("Nome do item %d: ", i + 1);
        scanf("%s", itens[i].nome);
        printf("Quantidade: ");
        scanf("%d", &itens[i].quantidade);
        printf("Preco unitario: ");
        scanf("%f", &itens[i].preco);
    }

    // Chama a funcao para calcular o total
    total = calcularEstoque(itens, n);

    // exibe o relatorio final
    printf("\n--- RELATORIO DE ESTOQUE ---\n");
    for (i = 0; i < n; i++)
    {
        printf("%s: %d unidades | R$ %.2f cada | Subtotal: R$ %.2f\n",
               itens[i].nome, itens[i].quantidade,
               itens[i].preco, itens[i].quantidade * itens[i].preco);
    }
    printf("Valor total em estoque: R$ %.2f\n", total);

    // Libera a memoria alocada
    free(itens);

    return 0;
}