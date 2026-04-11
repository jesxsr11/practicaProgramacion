/**
 * @file f8_xex_nivel3.c
 * @brief Aproximacion de x*e^x usando Maclaurin con recurrencia (O(n)).
 *
 * @details
 * Serie:
 * \f$ x e^x = \sum_{i=1}^{\infty} i \times \frac{x^i}{i!} \f$
 *
 * Definimos el termino base \f$ P_i = \frac{x^i}{i!} \f$ con recurrencia:
 * \f$ P_1 = x \f$
 * \f$ P_{i+1} = P_i \times \frac{x}{i+1} \f$
 * El valor a sumar en la iteracion i es \f$ i \times P_i \f$.
 *
 * @par Entrada
 * Entero n >= 1. Real x.
 *
 * @par Salida
 * Imprime: x*e^x (valor) = resultado
 *
 * @par Complejidad
 * Tiempo: O(n). Memoria: O(1).
 */

#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    float x, sx, P;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Ingrese el valor de x: ");
    scanf("%f", &x);

    /* * Inicializacion: Termino base 1 es x^1 / 1! = x 
     */
    for (i = 1, sx = 0, P = x; i <= n; i++)
    {
        sx += i * P;
        
        /* Actualizar P para la SIGUIENTE iteracion (i+1) */
        P *= (x / (i + 1)); 
    }

    printf("x*e^x (%f) = %f\n", x, sx);
    return 0;
}