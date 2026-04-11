/**
 * @file f14_binom_nivel3.c
 * @brief Aproximacion de la serie binomial (1+x)^alpha (O(n)).
 *
 * @details
 * Serie:
 * \f$ (1+x)^\alpha = 1 + \sum_{i=1}^{\infty} \frac{\alpha(\alpha-1)\dots(\alpha-i+1)}{i!} x^i \f$
 *
 * Recurrencia para el termino \f$ t_i \f$:
 * \f$ t_0 = 1 \f$
 * \f$ t_i = t_{i-1} \times \frac{x (\alpha - i + 1)}{i} \f$
 *
 * @par Entrada
 * Entero n >= 1. Real x (|x| < 1), Real alpha.
 *
 * @par Salida
 * Imprime: (1 + x)^alpha = valor
 *
 * @par Complejidad
 * Tiempo: O(n). Memoria: O(1).
 */

#include <stdio.h>
#include <math.h>

int main(int argc, char *argv[])
{
    int n, i;
    float x, alpha, sx, t;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    do {
        printf("Ingrese x (|x| < 1): ");
        scanf("%f", &x);
    } while (fabs(x) >= 1);

    printf("Ingrese alpha: ");
    scanf("%f", &alpha);

    for (i = 1, sx = 1.0, t = 1.0; i < n; i++)
    {
        t *= (x * (alpha - i + 1)) / i;
        sx += t;
    }

    printf("(1 + %f)^%f = %f\n", x, alpha, sx);
    return 0;
}