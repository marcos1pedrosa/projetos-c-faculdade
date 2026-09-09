#include <stdio.h>
int main()
{
    // Declaracao das variaveis de contagem
    int voto;
    int votos1 = 0;
    int votos2 = 0;
    int votos3 = 0;
    int brancos = 0;
    int nulos = 0;
    int total = 0;

    // Leitura do primeiro voto
    printf("Digite o voto: ");
    scanf("%d", &voto);

    // Loop que repete ate receber voto 0
    while (voto != 0)
    {

        total++;

        // Identifica e contabiliza o tipo do voto
        switch (voto)
        {
        case 1:
            votos1++;
            break;
        case 2:
            votos2++;
            break;
        case 3:
            votos3++;
            break;
        case 4:
            brancos++;
            break;
        default:
            // Qualquer outro valor e voto nulo
            nulos++;
            break;
        }

        // Le o proximo voto
        printf("Digite o voto:");
        scanf("%d", &voto);
    }

    // Exibe o resultado da apuracao
    printf("\n--- RESULTADO ---\n");

    // Compara os votos e exibe o candidato eleito

    if (votos1 > votos2 && votos1 > votos3)
    {
        printf("Candidato eleito: 1\n");
    }
    else if (votos2 > votos1 && votos2 > votos3)
    {
        printf("Candidato eleito: 2\n");
    }
    else if (votos3 > votos1 && votos3 > votos2)
    {
        printf("Candidato eleito: 3\n");
    }
    else
    {
        printf("empate!\n");
    }
    // Exibe os totais
    printf("Votos candidato 1: %d\n", votos1);
    printf("Votos candidato 2: %d\n", votos2);
    printf("Votos candidato 3: %d\n", votos3);
    printf("Votos em branco: %d\n", brancos);
    printf("Votos nulos: %d\n", nulos);
    printf("Total de eleitores: %d\n", total);

    return 0;
}