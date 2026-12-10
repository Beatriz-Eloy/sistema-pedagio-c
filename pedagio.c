/*
 * ============================================================================
 * PROJETO: Sistema de Controle de Fluxo de Pedágio (Experiência Prática III)
 * AUTORA: Beatriz Eloy da Silva — ADS, UNICID, 1º semestre (2026)
 * OBJETIVO: Registrar o fluxo de veículos de uma semana (7 dias), calcular o
 * total de veículos, a média diária e identificar o dia de maior tráfego.
 * LINGUAGEM: C
 * ESTRUTURA DE DADOS: Vetor unidimensional de 7 posições
 * ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

/* Definição da constante para o escopo temporal de 7 dias da semana */
#define DIAS 7

int main(void)
{
    /* DECLARAÇÃO DE VARIÁVEIS E ESTRUTURAS DE ARMAZENAMENTO */
    int veiculos[DIAS];      /* Vetor para armazenar a contagem diária */
    int totalVeiculos = 0;   /* Acumulador para o total da semana */
    float mediaDiaria = 0.0; /* Armazena a média de veículos por dia */
    int maiorFluxo = 0;      /* Guarda o maior número de veículos registrado */
    int diaMaior = 0;        /* Guarda o índice do dia com maior fluxo */
    int i;                   /* Variável de controle para os laços */

    /* Vetor auxiliar para formatação dos dias da semana */
    char *diasSemana[DIAS] = {
        "Segunda-feira",
        "Terça-feira",
        "Quarta-feira",
        "Quinta-feira",
        "Sexta-feira",
        "Sábado",
        "Domingo"
    };

    printf("===================================================\n");
    printf(" SISTEMA DE CONTROLE DE FLUXO DE PEDÁGIO \n");
    printf("===================================================\n\n");

    /* 1. LEITURA AUTOMATIZADA DOS DADOS (Entrada de Dados) */
    /* Laço 'for' para iterar pelas 7 posições do vetor (índices 0 a 6) */
    for (i = 0; i < DIAS; i++) {
        printf("Digite a quantidade de veículos na %s: ", diasSemana[i]);
        scanf("%d", &veiculos[i]);
    }

    /* 2. PROCESSAMENTO E CÁLCULOS LÓGICOS */
    /* Inicializa o maior fluxo com a quantidade do primeiro dia */
    maiorFluxo = veiculos[0];

    for (i = 0; i < DIAS; i++) {
        /* Acumulação do total de veículos */
        totalVeiculos += veiculos[i];

        /* Estrutura condicional para identificar o dia de maior fluxo */
        if (veiculos[i] > maiorFluxo) {
            maiorFluxo = veiculos[i];
            diaMaior = i; /* Armazena o índice do dia correspondente */
        }
    }

    /* Cálculo da média diária (conversão explícita para float) */
    mediaDiaria = (float) totalVeiculos / DIAS;

    /* 3. EXIBIÇÃO FORMATADA E RELATÓRIO FINAL NO CONSOLE */
    printf("\n===================================================\n");
    printf(" RELATÓRIO SEMANAL DE TRÁFEGO \n");
    printf("===================================================\n");

    /* Percorre o vetor exibindo a contagem individual de cada dia */
    for (i = 0; i < DIAS; i++) {
        printf("%-15s: %d veículos\n", diasSemana[i], veiculos[i]);
    }

    /* Exibição dos resultados processados */
    printf("---------------------------------------------------\n");
    printf("Total de veículos na semana : %d\n", totalVeiculos);
    printf("Média diária de tráfego : %.2f veículos/dia\n", mediaDiaria);
    printf("Dia com maior fluxo : %s (%d veículos)\n",
           diasSemana[diaMaior], maiorFluxo);
    printf("===================================================\n");

    return 0;
}
