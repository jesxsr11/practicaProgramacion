#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx, num, den;
    int signo;
    
    /* Arreglo precalculado de los primeros Numeros de Euler (E_0, E_2, E_4...) */
    long long E[] = {1, -1, 5, -61, 1385, -50521, 2702765, -199360981};
    int max_terms = 8; /* Limite de nuestro arreglo */

    do {
        printf("Ingrese el numero de terminos (Maximo %d): ", max_terms);
        scanf("%d", &n);
    } while (n < 1 || n > max_terms);

    printf("Ingrese el valor de x: ");
    scanf("%f", &x);

    for (i = 0, sx = 0; i < n; i++)
    {
        signo = (i % 2 != 0) ? -1 : 1;
        
        /* 1. Potencia x^(2i) desde cero */
        for (j = 0, num = 1.0; j < 2 * i; j++) num *= x;
        
        /* 2. Factorial (2i)! desde cero */
        for (j = 1, den = 1.0; j <= 2 * i; j++) den *= j;
        
        sx += (signo * E[i] * num) / den;
    }

    printf("sec(%f) = %f\n", x, sx);
    return 0;
}