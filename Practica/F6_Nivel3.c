/**
 * @file f6_3_4_nivel3.c
 * @brief Aproximacion de la constante 3/4 mediante serie de productos.
 *
 * @details
 * Serie:
 * \f$ \frac{3}{4} = \sum_{i=1}^{\infty} \frac{1}{i \times (i+2)} \f$
 *
 * @par Entrada
 * Un entero n >= 1.
 *
 * @par Salida
 * Imprime: Aproximacion de 3/4 = valor
 *
 * @par Complejidad
 * Tiempo: O(n). Memoria: O(1).
 */

#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    float sx, f1, f2;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    for (i = 1, sx = 0, f1 = 1.0, f2 = 3.0; i <= n; i++)
    {
        sx += 1.0 / (f1 * f2);
        f1 += 1.0;
        f2 += 1.0;
    }

    printf("Aproximacion de 3/4 = %f\n", sx);
    return 0;
}