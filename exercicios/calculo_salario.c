#include <stdio.h>
// Funcao que calcula o salario com horas extras
float calculaSalario(float horas, float valorHora)
{

    float salario;

    // Verifica se tem horas extras (acima de 40 horas)
    if (horas > 40)
    {
        float horasExtras = horas - 40;
        salario = 40 * valorHora + horasExtras * valorHora * 1.5;
    }
    else
    {
        salario = horas * valorHora;
    }

    return salario;
}

int main()
{

    char nome[50];
    float horas, valorHora, salario;
    char continuar;
    do
    {
        // Leitura dos dados do funcionário
        printf("Digite o nome do funcionario: ");
        scanf("%s", nome);
        printf("Digite o numero de horas trabalhadas: ");
        scanf("%f", &horas);
        printf("Digite o valor da hora trabalhada: ");
        scanf("%f", &valorHora);

        // Calcula o salario
        salario = calculaSalario(horas, valorHora);

        // Exibe o resultado
        printf("\n-- Resultado ---\n");
        printf("Funcionario: %s\n", nome);
        printf("horas trabalhadas: %.1f\n", horas);
        if (horas > 40)
        {
            printf("horas extras: %.1f\n", horas - 40);
        }
        printf("salario: %.2f\n", salario);

        // pergunta se deseja continuar
        printf("\nDeseja calcular o salario de outro funcionario? (s/n): ");
        scanf(" %c", &continuar);

    } while (continuar == 's' || continuar == 'S');

    return 0;
}