/**
 * @file f4_pi2_8_nivel3.c
 * @brief Aproximacion de pi^2/8 mediante serie de impares al cuadrado.
 *
 * @details
 * Serie:
 * \f$ \frac{\pi^2}{8} = \sum_{i=0}^{\infty} \frac{1}{(2i+1)^2} \f$
 *
 * Se optimiza manteniendo una variable que incrementa de 2 en 2,
 * evitando recalculaciones en el denominador.
 *
 * @par Entrada
 * Un entero n >= 1.
 *
 * @par Salida
 * Imprime: Aproximacion de pi^2 / 8 = valor
 *
 * @par Complejidad
 * Tiempo: O(n). Memoria: O(1).
 */

#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    float sx, impar;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    for (i = 0, sx = 0, impar = 1.0; i < n; i++)
    {
        sx += 1.0 / (impar * impar);
        impar += 2.0;
    }

    printf("Aproximacion de pi^2/8 = %f\n", sx);
    return 0;
}