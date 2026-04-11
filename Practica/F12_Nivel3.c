/**
 * @file f12_lnx_nivel3.c
 * @brief Aproximacion de ln(x) mediante serie de fracciones impares (O(n)).
 *
 * @details
 * Serie:
 * \f$ \ln(x) = 2 \sum_{i=0}^{\infty} \frac{1}{2i+1} \left( \frac{x-1}{x+1} \right)^{2i+1} \f$
 *
 * Se optimiza definiendo \f$ y = \frac{x-1}{x+1} \f$.
 * La potencia se calcula de forma recurrente multiplicando 
 * el termino anterior por \f$ y^2 \f$.
 *
 * @par Entrada
 * Entero n >= 1. Real x (x > 0).
 *
 * @par Salida
 * Imprime: ln(x) = valor
 *
 * @par Complejidad
 * Tiempo: O(n). Memoria: O(1).
 */

#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    float x, y, y_cuadrado, P, sx;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    do {
        printf("Ingrese x (x > 0): ");
        scanf("%f", &x);
    } while (x <= 0);

    y = (x - 1) / (x + 1);
    y_cuadrado = y * y;

    for (i = 0, sx = 0, P = y; i < n; i++)
    {
        sx += P / (2 * i + 1);
        P *= y_cuadrado;
    }

    printf("ln(%f) = %f\n", x, 2.0 * sx);
    return 0;
}