#include <stdio.h>

int main(int argc, char *argv[])
{
    int m, n, k, j;
    float E[50]; /* E guardara E_0, E_2, E_4... */
    float sum, num, den_2k, den_resta, comb;

    do {
        printf("Ingrese m para calcular hasta E_2m (0 a 10): ");
        scanf("%d", &m);
    } while (m < 0 || m > 10);

    E[0] = 1.0;
    printf("E_0 = %f\n", E[0]);

    for (n = 1; n <= m; n++)
    {
        sum = 0;
        for (k = 0; k < n; k++)
        {
            /* Factorial (2n)! */
            for (j = 1, num = 1.0; j <= 2 * n; j++) num *= j;
            
            /* Factorial (2k)! */
            for (j = 1, den_2k = 1.0; j <= 2 * k; j++) den_2k *= j;
            
            /* Factorial (2n - 2k)! */
            for (j = 1, den_resta = 1.0; j <= (2 * n - 2 * k); j++) den_resta *= j;

            comb = num / (den_2k * den_resta);
            sum += comb * E[k];
        }
        E[n] = -sum;
        printf("E_%d = %f\n", 2 * n, E[n]);
    }
    return 0;
}