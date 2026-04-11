/**
 * @file f26_arctan_nivel3.c
 * @brief Aproximacion de arctan(x) usando serie de Maclaurin (O(n)).
 *
 * @details
 * Serie:
 * \f$ \arctan(x) = \sum_{i=0}^{\infty} (-1)^i \frac{x^{2i+1}}{2i+1} \f$
 *
 * Para la optimizacion \f$ \mathcal{O}(n) \f$, se implementa la recurrencia 
 * del termino \f$ t_i \f$:
 * \f$ t_0 = x \f$
 * \f$ t_i = t_{i-1} \times \left( -x^2 \frac{2i-1}{2i+1} \right) \f$
 *
 * @par Entrada
 * Entero n >= 1. Real x (|x| < 1).
 *
 * @par Salida
 * Imprime: arctan(x) = valor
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

    /* Inicializacion: Para i=0, el termino es simplemente x */
    for (i = 1, sx = x, t = x; i < n; i++)
    {
        /* Recurrencia pura que actualiza signo, potencia y divisor de un golpe */
        t *= (-x * x * (2 * i - 1)) / (2 * i + 1);
        sx += t;
    }

    printf("arctan(%f) = %f\n", x, sx);
    return 0;
}