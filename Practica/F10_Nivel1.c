#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx, num;
    int signo;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Ingrese el valor de x: ");
    scanf("%f", &x);

    for (i = 1, sx = 0; i <= n; i++)
    {
        signo = (i % 2 != 0) ? 1 : -1;
        
        /* Ciclo interno: potencia desde cero */
        for (j = 0, num = 1.0; j < i; j++) {
            num *= x;
        }
        
        sx += (signo * num) / i;
    }

    printf("ln(1 + %f) = %f\n", x, sx);
    return 0;
}