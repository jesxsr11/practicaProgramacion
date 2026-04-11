/**
 * @file f24_arcsin_nivel3.c
 * @brief Aproximacion de arcsin(x) mediante serie de Taylor (O(n)).
 *
 * @details
 * Serie:
 * \f$ \arcsin(x) = x + \sum_{i=1}^{\infty} \frac{(2i-1)!!}{(2i)!!} \frac{x^{2i+1}}{2i+1} \f$
 *
 * Recurrencia para el termino \f$ t_i \f$:
 * \f$ t_i = t_{i-1} \times \frac{x^2 (2i-1)^2}{(2i)(2i+1)} \f$
 *
 * @par Entrada
 * Entero n >= 1. Real x (|x| < 1).
 *
 * @par Salida
 * Imprime: arcsin(x) = valor
 *
 * @par Complejidad
 * Tiempo: O(n). Memoria: O(1).
 */

#include <stdio.h>
#include <math.h>

int main(int argc, char *argv[])
{
    int n, i;
    float x, sx, t;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    do {
        printf("Ingrese el valor de x (|x| < 1): ");
        scanf("%f", &x);
    } while (fabs(x) >= 1);

    for (i = 1, sx = x, t = x; i < n; i++)
    {
        /* Recurrencia que elimina todos los ciclos anidados */
        t *= (x * x * (2 * i - 1) * (2 * i - 1)) / ((2.0 * i) * (2.0 * i + 1));
        sx += t;
    }

    printf("arcsin(%f) = %f\n", x, sx);
    return 0;
}