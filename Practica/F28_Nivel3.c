/**
 * @file f28_cosh_nivel3.c
 * @brief Aproximacion de cosh(x) usando serie de Maclaurin (O(n)).
 *
 * @details
 * Serie:
 * \f$ \cosh(x) = \sum_{i=0}^{\infty} \frac{x^{2i}}{(2i)!} \f$
 *
 * Recurrencia identica a cos(x) pero preservando signo positivo:
 * \f$ t_i = t_{i-1} \times \frac{x^2}{(2i-1)(2i)} \f$
 *
 * @par Entrada
 * Un entero n >= 1. Un real x.
 *
 * @par Salida
 * Imprime: cosh(x) = valor
 *
 * @par Complejidad
 * Tiempo: O(n). Memoria: O(1).
 */

#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    float x, sx, t;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Ingrese el valor de x: ");
    scanf("%f", &x);

    for (i = 1, sx = 1.0, t = 1.0; i < n; i++)
    {
        t *= (x * x) / ((2 * i - 1) * (2 * i));
        sx += t;
    }

    printf("cosh(%f) = %f\n", x, sx);
    return 0;
}