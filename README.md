# Projetos em C — Estruturas de Dados

Projetos desenvolvidos durante a graduação em Análise e Desenvolvimento de Sistemas
(Universidade Veiga de Almeida), com foco em estruturas de dados e gerenciamento
manual de memória em C.

Todos compilam sem avisos com `gcc -Wall`.

---

## 1. Árvore Binária de Busca — [`arvore-binaria/`](arvore-binaria/arvore.c)

Implementação completa de uma BST com alocação dinâmica.

**Operações:**

| Operação | Detalhe |
|---|---|
| Inserção | Recursiva, mantendo a invariante menor à esquerda / maior à direita |
| Busca | Verificação de existência de um valor |
| Remoção | Cobre os três casos: nó folha, nó com um filho e nó com dois filhos |
| Percursos | Pré-ordem, in-ordem e pós-ordem |
| Liberação | `free` recursivo em pós-ordem ao encerrar, sem vazamento |

A remoção de nó com dois filhos usa o **sucessor in-order** (menor valor da subárvore
direita) como substituto, preservando a ordenação da árvore.

```bash
gcc -Wall -o arvore arvore-binaria/arvore.c && ./arvore
```

Exemplo — inserindo `50 30 70 20 40 60 80` e removendo `30`:

```
Valores em ordem: 20 30 40 50 60 70 80
Valor 30 removido da arvore.
Valores em ordem: 20 40 50 60 70 80
```

---

## 2. Cadastro com Lista Encadeada — [`lista-encadeada/`](lista-encadeada/lista.c)

Sistema de cadastro com CRUD completo sobre lista simplesmente encadeada.

- **Incluir** — aloca o nó e encadeia na lista
- **Listar** — percorre do início ao fim
- **Consultar** — busca por nome
- **Alterar** — atualiza o registro encontrado
- **Remover** — religa o nó anterior ao seguinte e libera a memória

Menu interativo com tratamento de entrada inválida (limpeza do buffer no `scanf`).

```bash
gcc -Wall -o lista lista-encadeada/lista.c && ./lista
```

---

## 3. Controle de Estoque — [`controle-estoque/`](controle-estoque/estoque.c)

Gestão de inventário com registros em `struct` e vetor alocado dinamicamente
conforme a quantidade de itens informada em tempo de execução. Calcula o valor
total consolidado do estoque (quantidade × preço unitário).

```bash
gcc -Wall -o estoque controle-estoque/estoque.c && ./estoque
```

---

## Exercícios — [`exercicios/`](exercicios/)

Exercícios menores de lógica de programação e modularização:
apuração eleitoral, cálculo de salário com horas extras e controle de temperatura.

---

**Marcos Paulo Pedrosa da Silva**
Análise e Desenvolvimento de Sistemas — UVA
