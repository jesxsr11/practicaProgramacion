#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, y, sx, num;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Ingrese el valor de x (x > 0): ");
    scanf("%f", &x);

    y = (x - 1) / (x + 1);

    for (i = 0, sx = 0; i < n; i++)
    {
        /* Ciclo interno para elevar la fraccion a la potencia impar */
        for (j = 0, num = 1.0; j < (2 * i + 1); j++) {
            num *= y;
        }
        
        sx += num / (2 * i + 1);
    }

    printf("ln(%f) = %f\n", x, 2.0 * sx);
    return 0;
}