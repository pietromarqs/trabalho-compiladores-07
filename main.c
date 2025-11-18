#include <stdio.h>
#include "soma.h"
#include "subtrai.h"
#include "multiplica.h"
#include "divide.h"
#include "potencia.h"
#include "fatorial.h"


int main(void)
{
    int a = 5, b = 3;
    printf("Soma: %d\n", soma(a, b));
    printf("Subtração: %d\n", subtrai(a, b));
    printf("Multiplicação: %d\n", multiplica(a, b));
    printf("Divisão: %d\n", divide(a, b));
    printf("Potência: %d\n", potencia(a, b));
    printf("Fatorial: %d\n", fatorial(a));
    return 0;
}
