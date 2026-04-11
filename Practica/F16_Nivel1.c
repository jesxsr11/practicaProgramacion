#include <stdio.h>

int main(int argc, char *argv[])
{
    int m, k, i, j;
    float B[50]; /* Arreglo para guardar la secuencia */
    float sum, num, den_i, den_k_i, comb;

    /* Validacion con do-while */
    do {
        printf("Ingrese el limite m para generar hasta B_m (0 a 20): ");
        scanf("%d", &m);
    } while (m < 0 || m > 20);

    /* El primer numero de Bernoulli siempre es 1 */
    B[0] = 1.0;
    printf("B_0 = %f\n", B[0]);

    for (k = 1; k <= m; k++)
    {
        sum = 0;
        for (i = 0; i < k; i++)
        {
            /* 1. Factorial k! */
            for (j = 1, num = 1.0; j <= k; j++) num *= j;
            
            /* 2. Factorial i! */
            for (j = 1, den_i = 1.0; j <= i; j++) den_i *= j;
            
            /* 3. Factorial (k-i)! */
            for (j = 1, den_k_i = 1.0; j <= (k - i); j++) den_k_i *= j;

            /* Calculo de la combinacion */
            comb = num / (den_i * den_k_i);
            
            sum += comb * (B[i] / (k + 1.0 - i));
        }
        
        B[k] = -sum;
        printf("B_%d = %f\n", k, B[k]);
    }
    return 0;
}