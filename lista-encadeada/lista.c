#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Estrutura do nó da lista encadeada
struct no
{
    char nome[50];
    struct no *proximo;
};

// Ponteiro para o primeiro nó (NULL = lista vazia)
struct no *inicio = NULL;

// Protótipos das funções (escritas depois do main)
void incluir();
void listar();
void consultar();
void alterar();
void remover();

int main()
{
    int opcao;

    do
    {
        printf("\n===== Renalf Mega Data =====\n");
        printf("1 - Incluir\n");
        printf("2 - Listar\n");
        printf("3 - Consultar\n");
        printf("4 - Alterar\n");
        printf("5 - Remover\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        if (scanf("%d", &opcao) != 1)
        {
            int c;
            while ((c = getchar()) != '\n' && c != EOF)
                ;
            opcao = -1;
        }

        switch (opcao)
        {
        case 1:
            incluir();
            break;
        case 2:
            listar();
            break;
        case 3:
            consultar();
            break;
        case 4:
            alterar();
            break;
        case 5:
            remover();
            break;
        case 0:
            printf("Encerrando.\n");
            break;
        default:
            printf("Opcao invalida.\n");
        }
    } while (opcao != 0);

    // Libera a memória de todos os nós antes de sair
    struct no *atual = inicio;
    while (atual != NULL)
    {
        struct no *proximo = atual->proximo;
        free(atual);
        atual = proximo;
    }
    inicio = NULL;

    return 0;
}

// Inclusão: cria um nó e coloca no fim da lista
void incluir()
{
    struct no *novo = (struct no *)malloc(sizeof(struct no));
    if (novo == NULL)
    {
        printf("Erro: memoria insuficiente.\n");
        return;
    }

    printf("Digite o nome: ");
    scanf(" %49[^\n]", novo->nome);
    novo->proximo = NULL;

    if (inicio == NULL)
    {
        inicio = novo;
    }
    else
    {
        struct no *atual = inicio;
        while (atual->proximo != NULL)
        {
            atual = atual->proximo;
        }
        atual->proximo = novo;
    }
}

// Listagem: percorre a lista e imprime os nomes
void listar()
{
    if (inicio == NULL)
    {
        printf("Lista vazia.\n");
        return;
    }
    struct no *atual = inicio;
    while (atual != NULL)
    {
        printf("%s\n", atual->nome);
        atual = atual->proximo;
    }
}

// Consulta: procura um nome na lista e mostra a posição dele
void consultar()
{
    if (inicio == NULL)
    {
        printf("Lista vazia.\n");
        return;
    }

    char busca[50];
    printf("Nome a consultar: ");
    scanf(" %49[^\n]", busca);

    struct no *atual = inicio;
    int posicao = 1;
    while (atual != NULL)
    {
        if (strcmp(atual->nome, busca) == 0)
        {
            printf("Encontrado na posicao %d: %s\n", posicao, atual->nome);
            return;
        }
        atual = atual->proximo;
        posicao++;
    }
    printf("Nome nao encontrado.\n");
}

// Alteração: procura um nome e troca por um novo
void alterar()
{
    if (inicio == NULL)
    {
        printf("Lista vazia.\n");
        return;
    }

    char busca[50];
    printf("Nome a alterar: ");
    scanf(" %49[^\n]", busca);

    struct no *atual = inicio;
    while (atual != NULL)
    {
        if (strcmp(atual->nome, busca) == 0)
        {
            printf("Novo nome: ");
            scanf(" %49[^\n]", atual->nome);
            printf("Registro alterado.\n");
            return;
        }
        atual = atual->proximo;
    }
    printf("Nome nao encontrado.\n");
}

// Remoção: procura um nome, tira o nó da lista e libera a memória
void remover()
{
    if (inicio == NULL)
    {
        printf("Lista vazia.\n");
        return;
    }

    char busca[50];
    printf("Nome a remover: ");
    scanf(" %49[^\n]", busca);

    struct no *atual = inicio;
    struct no *anterior = NULL;
    while (atual != NULL)
    {
        if (strcmp(atual->nome, busca) == 0)
        {
            if (anterior == NULL)
            {
                inicio = atual->proximo;
            }
            else
            {
                anterior->proximo = atual->proximo;
            }
            free(atual);
            printf("Registro removido.\n");
            return;
        }
        anterior = atual;
        atual = atual->proximo;
    }
    printf("Nome nao encontrado.\n");
}