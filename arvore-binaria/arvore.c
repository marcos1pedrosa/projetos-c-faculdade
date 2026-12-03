#include <stdio.h>
#include <stdlib.h>

/* Estrutura de cada no da arvore */
typedef struct no
{
    int valor;
    struct no *esquerda; /* filho da esquerda (valores menores) */
    struct no *direita;  /* filho da direita (valores maiores) */
} No;

/* cria um novo no na memoria */
No *cria_no(int valor)
{
    No *novo_no = (No *)malloc(sizeof(No));
    if (novo_no == NULL)
    {
        fprintf(stderr, "Erro ao alocar memoria para o no.\n");
        exit(EXIT_FAILURE);
    }
    novo_no->valor = valor;
    novo_no->esquerda = NULL;
    novo_no->direita = NULL;
    return novo_no;
}

/* inclui um valor respeitando a regra: menor a esquerda, maior a direita */
No *inclui_no(No *raiz, int valor)
{
    if (raiz == NULL)
    {
        printf("Incluindo valor %d na arvore.\n", valor);
        return cria_no(valor);
    }
    if (valor < raiz->valor)
    {
        raiz->esquerda = inclui_no(raiz->esquerda, valor);
    }
    else if (valor > raiz->valor)
    {
        raiz->direita = inclui_no(raiz->direita, valor);
    }
    else
    {
        printf("Valor %d ja existe na arvore. Nao sera incluido.\n", valor);
    }
    return raiz;
}

// ← NOVO: verifica se um valor existe na arvore (1 = sim, 0 = nao)
int existe(No *raiz, int valor)
{
    while (raiz != NULL)
    {
        if (valor == raiz->valor)
            return 1;
        if (valor < raiz->valor)
            raiz = raiz->esquerda;
        else
            raiz = raiz->direita;
    }
    return 0;
}

// ← NOVO: encontra o menor valor de uma subarvore (o no mais a esquerda)
No *menor_no(No *raiz)
{
    while (raiz->esquerda != NULL)
        raiz = raiz->esquerda;
    return raiz;
}

// ← NOVO: remove um no tratando os 3 casos
No *remove_no(No *raiz, int valor)
{
    if (raiz == NULL)
        return NULL;

    if (valor < raiz->valor)
    {
        raiz->esquerda = remove_no(raiz->esquerda, valor);
    }
    else if (valor > raiz->valor)
    {
        raiz->direita = remove_no(raiz->direita, valor);
    }
    else
    {
        /* casos 1 e 2: no sem filhos ou com apenas um filho */
        if (raiz->esquerda == NULL)
        {
            No *temp = raiz->direita;
            free(raiz);
            return temp;
        }
        if (raiz->direita == NULL)
        {
            No *temp = raiz->esquerda;
            free(raiz);
            return temp;
        }
        /* caso 3: dois filhos - copia o sucessor (menor da direita) e remove ele */
        No *sucessor = menor_no(raiz->direita);
        raiz->valor = sucessor->valor;
        raiz->direita = remove_no(raiz->direita, sucessor->valor);
    }
    return raiz;
}

// ← NOVO: busca em pre-ordem: raiz, esquerda, direita
void busca_pre_ordem(No *raiz)
{
    if (raiz != NULL)
    {
        printf("%d ", raiz->valor);
        busca_pre_ordem(raiz->esquerda);
        busca_pre_ordem(raiz->direita);
    }
}

/* busca em ordem: esquerda, raiz, direita */
void busca_em_ordem(No *raiz)
{
    if (raiz != NULL)
    {
        busca_em_ordem(raiz->esquerda);
        printf("%d ", raiz->valor);
        busca_em_ordem(raiz->direita);
    }
}

// ← NOVO: busca em pos-ordem: esquerda, direita, raiz
void busca_pos_ordem(No *raiz)
{
    if (raiz != NULL)
    {
        busca_pos_ordem(raiz->esquerda);
        busca_pos_ordem(raiz->direita);
        printf("%d ", raiz->valor);
    }
}

// ← NOVO: libera toda a memoria ao encerrar (usa pos-ordem: filhos antes do pai)
void libera_arvore(No *raiz)
{
    if (raiz != NULL)
    {
        libera_arvore(raiz->esquerda);
        libera_arvore(raiz->direita);
        free(raiz);
    }
}

int main()
{
    No *raiz = NULL;
    int opcao, valor;

    do
    {
        // ← NOVO: menu igual ao do enunciado
        printf("\n* * * MENU DE OPCOES * * *\n");
        printf("1. Incluir no.\n");
        printf("2. Remover no.\n");
        printf("3. Buscar pre-ordem.\n");
        printf("4. Buscar em ordem.\n");
        printf("5. Buscar pos-ordem.\n");
        printf("Opcao [0 para encerrar]: ");

        // ← NOVO: protege contra letra digitada
        if (scanf("%d", &opcao) != 1)
        {
            while (getchar() != '\n')
                ;
            opcao = -1;
        }

        switch (opcao)
        {
        case 1:
            printf("Digite o valor a ser incluido: ");
            if (scanf("%d", &valor) == 1)
                raiz = inclui_no(raiz, valor);
            else
            {
                while (getchar() != '\n')
                    ;
                printf("Valor invalido.\n");
            }
            break;

        // ← NOVO
        case 2:
            if (raiz == NULL)
            {
                printf("A arvore esta vazia.\n");
                break;
            }
            printf("Digite o valor a ser removido: ");
            if (scanf("%d", &valor) != 1)
            {
                while (getchar() != '\n')
                    ;
                printf("Valor invalido.\n");
            }
            else if (!existe(raiz, valor))
            {
                printf("Valor %d nao encontrado na arvore.\n", valor);
            }
            else
            {
                raiz = remove_no(raiz, valor);
                printf("Valor %d removido da arvore.\n", valor);
            }
            break;

        // ← NOVO
        case 3:
            if (raiz == NULL)
                printf("A arvore esta vazia.\n");
            else
            {
                printf("Valores em pre-ordem: ");
                busca_pre_ordem(raiz);
                printf("\n");
            }
            break;

        case 4:
            if (raiz == NULL)
                printf("A arvore esta vazia.\n");
            else
            {
                printf("Valores em ordem: ");
                busca_em_ordem(raiz);
                printf("\n");
            }
            break;

        // ← NOVO
        case 5:
            if (raiz == NULL)
                printf("A arvore esta vazia.\n");
            else
            {
                printf("Valores em pos-ordem: ");
                busca_pos_ordem(raiz);
                printf("\n");
            }
            break;

        case 0:
            libera_arvore(raiz); // ← NOVO
            printf("Saindo...\n");
            break;

        default:
            printf("Opcao invalida. Tente novamente.\n");
        }
    } while (opcao != 0);

    return 0;
}