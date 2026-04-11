#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx, numX, numFact, denFact, denPow4;
    int signo;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Ingrese x (|x| < 1): ");
    scanf("%f", &x);

    sx = x; /* El termino 0 es x */

    for (i = 1; i < n; i++)
    {
        signo = (i % 2 == 0) ? 1 : -1;
        
        /* 1. Potencia x^(2i+1) */
        for (j = 0, numX = 1.0; j < 2 * i + 1; j++) numX *= x;
        
        /* 2. Factorial (2i)! */
        for (j = 1, numFact = 1.0; j <= 2 * i; j++) numFact *= j;
        
        /* 3. Factorial (i!)^2 */
        for (j = 1, denFact = 1.0; j <= i; j++) denFact *= j;
        denFact = denFact * denFact;
        
        /* 4. Potencia 4^i */
        for (j = 0, denPow4 = 1.0; j < i; j++) denPow4 *= 4.0;
        
        sx += (signo * numFact * numX) / (denPow4 * denFact * (2 * i + 1));
    }

    printf("csenh(%f) = %f\n", x, sx);
    return 0;
}