/**
 * @file f16_bernoulli_nivel3.c
 * @brief Generador de la secuencia de Numeros de Bernoulli (O(n^2)).
 *
 * @details
 * Formula recursiva:
 * \f$ B_k = -\sum_{i=0}^{k-1} \binom{k}{i} \frac{B_i}{k+1-i} \f$
 *
 * Para la optimizacion, se evita el computo de factoriales arrastrando 
 * el valor de la combinacion \f$ \binom{k}{i} \f$ de forma lineal. 
 * Los valores calculados se almacenan en un arreglo para su reutilizacion.
 *
 * @par Entrada
 * Entero m (0 <= m <= 20).
 *
 * @par Salida
 * Imprime: Secuencia desde B_0 hasta B_m.
 *
 * @par Complejidad
 * Tiempo: O(n^2). Memoria: O(n).
 */

#include <stdio.h>

int main(int argc, char *argv[])
{
    int m, k, i;
    float B[50];
    float sum, comb;

    do {
        printf("Ingrese el limite m (0 a 20): ");
        scanf("%d", &m);
    } while (m < 0 || m > 20);

    B[0] = 1.0;
    printf("B_0 = %f\n", B[0]);

    for (k = 1; k <= m; k++)
    {
        sum = 0;
        for (i = 0, comb = 1.0; i < k; i++)
        {
            sum += comb * (B[i] / (k + 1.0 - i));
            comb = comb * (k - i) / (i + 1.0);
        }
        B[k] = -sum;
        printf("B_%d = %f\n", k, B[k]);
    }
    return 0;
}