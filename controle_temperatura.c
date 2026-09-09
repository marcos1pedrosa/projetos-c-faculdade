#include <stdio.h>

/* ===== Protótipos das funções ===== */
float lerTemperatura();
int analisarTemperatura(float temperatura, float minimo, float maximo);
void exibirResultado(int codigo);

/* ===== Função principal ===== */
int main() {
    float minimo = 18.0;   // limite mínimo da faixa ideal
    float maximo = 26.0;   // limite máximo da faixa ideal
    float temperaturaAtual;
    int codigoResultado;

    temperaturaAtual = lerTemperatura();
    codigoResultado = analisarTemperatura(temperaturaAtual, minimo, maximo);
    exibirResultado(codigoResultado);

    return 0;
}

/*
 * lerTemperatura
 * Responsável apenas pela ENTRADA de dados: pede ao usuário
 * a temperatura atual do ambiente e retorna esse valor.
 */
float lerTemperatura() {
    float temperatura;

    printf("Digite a temperatura atual (°C): ");
    scanf("%f", &temperatura);

    return temperatura;
}

/*
 * analisarTemperatura
 * Responsável pelo PROCESSAMENTO: compara a temperatura lida
 * com os limites mínimo e máximo e decide qual ação o sistema
 * deve tomar. Retorna um código em vez de texto, mantendo essa
 * função separada da parte de exibição:
 *   1 -> temperatura acima do máximo (resfriar)
 *   2 -> temperatura abaixo do mínimo (aquecer)
 *   0 -> temperatura dentro da faixa ideal (estável)
 */
int analisarTemperatura(float temperatura, float minimo, float maximo) {
    if (temperatura > maximo) {
        return 1;
    } else if (temperatura < minimo) {
        return 2;
    } else {
        return 0;
    }
}

/*
 * exibirResultado
 * Responsável pela EXIBIÇÃO: recebe o código de decisão vindo
 * de analisarTemperatura e traduz esse código na mensagem
 * correspondente para o usuário.
 */
void exibirResultado(int codigo) {
    if (codigo == 1) {
        printf("Resfriando...\n");
    } else if (codigo == 2) {
        printf("Aquecendo...\n");
    } else {
        printf("Temperatura estável.\n");
    }
}
