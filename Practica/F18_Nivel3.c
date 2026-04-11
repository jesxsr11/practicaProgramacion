/**
 * @file f18_euler_nivel3.c
 * @brief Generador de la secuencia de Numeros de Euler (O(n^2)).
 *
 * @details
 * Para evitar calculos iterativos complejos con variables imaginarias
 * de la formula (18), se utiliza la recurrencia binomial clasica 
 * equivalente en el dominio de los reales:
 * \f$ E_{2n} = - \sum_{k=0}^{n-1} \binom{2n}{2k} E_{2k} \f$
 *
 * Se implementa un avance de la combinatoria \f$ \binom{2n}{2k} \f$ 
 * mediante un producto incremental para evitar factoriales anidados.
 *
 * @par Entrada
 * Entero m (0 <= m <= 10).
 *
 * @par Salida
 * Imprime: Secuencia de Euler desde E_0 hasta E_2m.
 *
 * @par Complejidad
 * Tiempo: O(n^2). Memoria: O(n).
 */

#include <stdio.h>

int main(int argc, char *argv[])
{
    int m, n, k;
    float E[50];
    float sum, comb;

    do {
        printf("Ingrese m para calcular la secuencia hasta E_2m (0 a 10): ");
        scanf("%d", &m);
    } while (m < 0 || m > 10);

    E[0] = 1.0;
    printf("E_0 = %f\n", E[0]);

    for (n = 1; n <= m; n++)
    {
        sum = 0;
        for (k = 0, comb = 1.0; k < n; k++)
        {
            sum += comb * E[k];
            comb = comb * (2 * n - 2 * k) * (2 * n - 2 * k - 1) / ((2 * k + 1.0) * (2 * k + 2.0));
        }
        E[n] = -sum;
        printf("E_%d = %f\n", 2 * n, E[n]);
    }
    return 0;
}