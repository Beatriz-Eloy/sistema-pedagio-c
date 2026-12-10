# Sistema de Controle de Fluxo de Pedágio — em C

Programa em **C** que registra o fluxo de veículos de uma semana (7 dias), calcula o total, a média diária e identifica o dia de maior tráfego.

Experiência Prática 3 de **Algoritmo e Pensamento Computacional** (1º semestre de ADS, UNICID, 2026).

## Como funciona

1. O programa pede, dia a dia (segunda a domingo), a quantidade de veículos que passou pelo pedágio.
2. Acumula o total da semana.
3. Calcula a média diária.
4. Identifica o dia com maior fluxo.
5. Exibe um relatório semanal formatado no terminal.

## Tecnologias / conceitos

- Linguagem C
- Vetor unidimensional `veiculos[7]` e vetor de strings `diasSemana[7]`
- Laços de repetição `for`
- Estrutura condicional `if`
- Formatação de saída com `printf` (`%-15s`, `%.2f`, separadores `===` e `---`)

## Como compilar e rodar

```bash
gcc pedagio.c -o pedagio
./pedagio
```

Exemplo de uso:

```
Digite a quantidade de veículos na Segunda-feira: 120
Digite a quantidade de veículos na Terça-feira: 150
...
===================================================
 RELATÓRIO SEMANAL DE TRÁFEGO
===================================================
Segunda-feira  : 120 veículos
...
Total de veículos na semana : 1050
Média diária de tráfego : 150.00 veículos/dia
Dia com maior fluxo : Terça-feira (150 veículos)
```

## Arquivos

- `pedagio.c` — código-fonte completo e comentado

## O que eu aprendi

- Planejar a solução antes de codificar (abstração)
- Manipular vetores e automatizar tarefas repetitivas com laços
- Legibilidade de código: indentação, comentários e saída formatada
- Como próximo passo: validar entradas (não aceitar números negativos ou caracteres inválidos) e explorar matrizes para cenários com várias praças de pedágio
