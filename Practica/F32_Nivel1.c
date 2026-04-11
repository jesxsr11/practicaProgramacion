#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx, H, powX;
    int signo;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Ingrese x (|x| < 1): ");
    scanf("%f", &x);

    for (i = 1, sx = 0; i <= n; i++)
    {
        signo = (i % 2 != 0) ? 1 : -1;
        
        /* 1. Calcular numero armonico desde cero */
        for (j = 1, H = 0; j <= i; j++) H += 1.0 / j;
        
        /* 2. Calcular potencia desde cero */
        for (j = 0, powX = 1.0; j < i; j++) powX *= x;
        
        sx += signo * H * powX;
    }

    printf("ln(1+x)/(1+x) evaluado en %f = %f\n", x, sx);
    return 0;
}