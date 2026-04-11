#include <stdio.h>

int main(int argc, char *argv[])
{
    int m, k, i;
    float B[50];
    float sum, comb;

    do {
        printf("Ingrese el limite m (0 <= m <= 20): ");
        scanf("%d", &m);
        if (m < 0 || m > 20) printf("Error: m debe estar entre 0 y 20.\n");
    } while (m < 0 || m > 20);

    B[0] = 1.0;
    printf("B_0 = %f\n", B[0]);

    for (k = 1; k <= m; k++)
    {
        sum = 0;
        comb = 1.0; /* Combinacion C(k, 0) siempre es 1 */
        
        /* Un solo ciclo sin factoriales (Nivel 2) */
        for (i = 0; i < k; i++)
        {
            sum += comb * (B[i] / (k + 1.0 - i));
            
            /* Actualizacion incremental de la combinacion para la siguiente vuelta */
            comb = comb * (k - i) / (i + 1.0);
        }
        
        B[k] = -sum;
        printf("B_%d = %f\n", k, B[k]);
    }
    return 0;
}