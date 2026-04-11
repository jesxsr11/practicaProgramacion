#include <stdio.h>

int main(int argc, char *argv[])
{
    int m, n, k;
    float E[50];
    float sum, comb;

    do {
        printf("Ingrese m para calcular hasta E_2m (0 <= m <= 10): ");
        scanf("%d", &m);
        if (m < 0 || m > 10) printf("Error de dominio.\n");
    } while (m < 0 || m > 10);

    E[0] = 1.0;
    printf("E_0 = %f\n", E[0]);

    for (n = 1; n <= m; n++)
    {
        sum = 0;
        comb = 1.0; /* C(2n, 0) */
        
        for (k = 0; k < n; k++)
        {
            sum += comb * E[k];
            
            /* Recurrencia incremental para C(2n, 2k+2) - Nivel 2 */
            comb = comb * (2 * n - 2 * k) * (2 * n - 2 * k - 1) / ((2 * k + 1.0) * (2 * k + 2.0));
        }
        E[n] = -sum;
        printf("E_%d = %f\n", 2 * n, E[n]);
    }
    return 0;
}