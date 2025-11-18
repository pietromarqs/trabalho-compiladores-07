# 💻 Projeto de Compilação Separada em C - Operações Aritméticas Estendidas

Este projeto estende o exemplo inicial de compilação separada em C, modularizando um conjunto de operações aritméticas em arquivos independentes (`.c` e `.h`). [cite_start]A compilação é orquestrada pelo `Makefile` para garantir uma **recompilação eficiente**[cite: 9, 150].

## Operações Implementadas

O programa `main` executa e imprime o resultado de seis operações no total, cada uma implementada em seu próprio módulo:

1.  **Soma:** `int soma(int a, int b);`
2.  **Subtração:** `int subtrai(int a, int b);`
3.  **Multiplicação:** `int multiplica(int a, int b);`
4.  **Divisão (Inteira):** `int divide(int a, int b);`
5.  **Potência:** `int potencia(int base, int exp);`
6.  **Fatorial:** `int fatorial(int n);`

## Como Compilar

[cite_start]O projeto utiliza um `Makefile` com variáveis para gerenciar as dependências e a compilação [cite: 25-33].

| Comando | Descrição |
| :--- | :--- |
| `make` | [cite_start]Compila o projeto a partir do zero ou recompila apenas os módulos que tiveram seus arquivos `.c` ou `.h` modificados[cite: 114]. Gera o executável **`main`**. |
| `make all` | O mesmo que `make`. |

## Como Executar

Após a compilação, o executável `main` pode ser rodado diretamente ou usando o comando `make run`.

| Comando | Descrição |
| :--- | :--- |
| `make run` | Executa o programa compilado (`./main`). |
| `./main` | Executa o binário diretamente. |

## Exemplo de Saída Completa

Para os testes realizados no `main.c`, onde as variáveis são definidas como `int a = 5, b = 3`, a saída esperada é a seguinte:

**Cálculos Detalhados:**
* Soma (5 + 3) = 8
* Subtração (5 - 3) = 2
* Multiplicação (5 * 3) = 15
* Divisão (5 / 3) = 1 (Divisão inteira)
* Potência (5³ ) = 125
* Fatorial (5!) = 120

## Como Limpar

| Comando | Descrição |
| :--- | :--- |
| `make clean` | Remove todos os arquivos objeto (`.o`) e o executável final (`main`), limpando o diretório[cite: 114]. |
