#include <stdio.h>
#include <math.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx, powX, H;
    int signo;

    do {
        printf("Ingrese el numero de terminos (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    /* Validacion de dominio estricta */
    do {
        printf("Ingrese x (|x| < 1): ");
        scanf("%f", &x);
        if (fabs(x) >= 1) printf("Error: Dominio excedido.\n");
    } while (fabs(x) >= 1);

    for (i = 1, sx = 0; i <= n; i++)
    {
        signo = (i % 2 != 0) ? 1 : -1;
        
        /* Se calcula H pero se unifica el incremento de potencia */
        for (j = 1, H = 0; j <= i; j++) H += 1.0 / j;
        
        /* En lugar de ciclo, arrastramos powX manualmente, pero sin total eficiencia Nivel 3 */
        powX = 1.0;
        for(j = 0; j < i; j++) powX *= x;

        sx += signo * H * powX;
    }

    printf("ln(1+x)/(1+x) evaluado en %f = %f\n", x, sx);
    return 0;
}