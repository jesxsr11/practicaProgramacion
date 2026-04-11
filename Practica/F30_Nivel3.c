/**
 * @file f30_csenh_nivel3.c
 * @brief Aproximacion de csenh(x) mediante serie de Maclaurin (O(n)).
 *
 * @details
 * Serie:
 * \f$ csenh(x) = x + \sum_{i=1}^{\infty} \frac{(-1)^i (2i)!}{4^i (i!)^2 (2i+1)} x^{2i+1} \f$
 *
 * Para la optimizacion \f$ \mathcal{O}(n) \f$, se implementa la recurrencia 
 * del termino \f$ t_i \f$:
 * \f$ t_0 = x \f$
 * \f$ t_i = t_{i-1} \times \frac{-x^2 (2i-1)^2}{2i (2i+1)} \f$
 *
 * @par Entrada
 * Entero n >= 1. Real x (|x| < 1).
 *
 * @par Salida
 * Imprime: csenh(x) = valor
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
        printf("Ingrese x (|x| < 1): ");
        scanf("%f", &x);
    } while (fabs(x) >= 1);

    for (i = 1, sx = x, t = x; i < n; i++)
    {
        /* Recurrencia de Nivel 3: Elimina los ciclos internos por completo */
        t *= (-x * x * (2 * i - 1) * (2 * i - 1)) / ((2.0 * i) * (2.0 * i + 1));
        sx += t;
    }

    printf("csenh(%f) = %f\n", x, sx);
    return 0;
}