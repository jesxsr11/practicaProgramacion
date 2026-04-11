/**
 * @file f10_ln1x_nivel3.c
 * @brief Aproximacion de ln(1+x) mediante serie de Maclaurin (O(n)).
 *
 * @details
 * Serie:
 * \f$ \ln(1+x) = \sum_{i=1}^{\infty} (-1)^{i+1} \frac{x^i}{i} \f$
 *
 * Se optimiza eliminando el ciclo interno de la potencia, calculando 
 * \f$ x^i \f$ de forma recurrente multiplicando por x en cada iteracion.
 *
 * @par Entrada
 * Entero n >= 1. Real x en el dominio (-1, 1].
 *
 * @par Salida
 * Imprime: ln(1 + x) = valor
 *
 * @par Complejidad
 * Tiempo: O(n). Memoria: O(1).
 */

#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    float x, sx, P;
    int signo;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    do {
        printf("Ingrese el valor de x (-1 < x <= 1): ");
        scanf("%f", &x);
    } while (x <= -1 || x > 1);

    for (i = 1, sx = 0, P = x; i <= n; i++)
    {
        signo = (i % 2 != 0) ? 1 : -1;
        sx += (signo * P) / i;
        P *= x;
    }

    printf("ln(1 + %f) = %f\n", x, sx);
    return 0;
}