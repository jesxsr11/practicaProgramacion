#include <stdio.h>
#include <math.h>

#define PI_MEDIOS 1.570796

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx, fct;
    int signo;
    long long E[] = {1, -1, 5, -61, 1385, -50521, 2702765, -199360981};
    int max_terms = 8;

    do {
        printf("Ingrese el numero de terminos (Maximo %d): ", max_terms);
        scanf("%d", &n);
    } while (n < 1 || n > max_terms);

    /* Validacion de dominio estricta: |x| < pi/2 */
    do {
        printf("Ingrese x (|x| < 1.570796): ");
        scanf("%f", &x);
        if (fabs(x) >= PI_MEDIOS) printf("Error: x fuera de dominio para la secante.\n");
    } while (fabs(x) >= PI_MEDIOS);

    for (i = 0, sx = 0; i < n; i++)
    {
        signo = (i % 2 != 0) ? -1 : 1;
        
        /* Producto incremental Nivel 2 para x^(2i) / (2i)! */
        for (j = 1, fct = 1.0; j <= 2 * i; j++) {
            fct *= (x / j);
        }
        
        sx += signo * E[i] * fct;
    }

    printf("sec(%f) = %f\n", x, sx);
    return 0;
}