#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, alpha, sx;
    float num_x, coef, den;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Ingrese x (|x| < 1): ");
    scanf("%f", &x);
    printf("Ingrese alpha: ");
    scanf("%f", &alpha);

    /* El termino 0 siempre es 1 */
    sx = 1.0; 

    for (i = 1; i < n; i++)
    {
        /* 1. Potencia x^i */
        for (j = 0, num_x = 1.0; j < i; j++) num_x *= x;
        
        /* 2. Coeficiente alpha(alpha-1)... */
        for (j = 0, coef = 1.0; j < i; j++) coef *= (alpha - j);
        
        /* 3. Factorial i! */
        for (j = 1, den = 1.0; j <= i; j++) den *= j;
        
        sx += (coef * num_x) / den;
    }

    printf("(1 + %f)^%f = %f\n", x, alpha, sx);
    return 0;
}