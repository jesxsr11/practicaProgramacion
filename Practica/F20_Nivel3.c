/**
 * @file f20_cos_nivel3.c
 * @brief Aproximacion de cos(x) usando Maclaurin con recurrencia (O(n)).
 *
 * @details
 * Serie:
 * \f$ \cos(x) = \sum_{i=0}^{\infty} (-1)^i \frac{x^{2i}}{(2i)!} \f$
 *
 * Se utiliza la recurrencia entre terminos para evitar el calculo de 
 * factoriales pesados:
 * \f$ t_i = t_{i-1} \times \frac{-x^2}{(2i-1)(2i)} \f$
 *
 * @par Entrada
 * Un entero n >= 1. Un real x.
 *
 * @par Salida
 * Imprime: cos(x) = valor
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

    /* Inicializacion: Para i=0, el termino es 1 */
    for (i = 1, sx = 1.0, t = 1.0; i < n; i++)
    {
        /* Recurrencia directa */
        t *= (-x * x) / ((2 * i - 1) * (2 * i));
        sx += t;
    }

    printf("cos(%f) = %f\n", x, sx);
    return 0;
}