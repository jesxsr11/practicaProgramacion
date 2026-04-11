#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    float x, y, y_cuadrado, P, sx;

    do {
        printf("Ingrese el numero de terminos (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    do {
        printf("Ingrese el valor de x (x > 0): ");
        scanf("%f", &x);
        if (x <= 0) printf("Error: x debe ser estrictamente mayor a 0.\n");
    } while (x <= 0);

    y = (x - 1) / (x + 1);
    y_cuadrado = y * y; /* Salto para los impares */

    for (i = 0, sx = 0, P = y; i < n; i++)
    {
        sx += P / (2 * i + 1);
        
        /* Producto incremental */
        P *= y_cuadrado; 
    }

    printf("ln(%f) = %f\n", x, 2.0 * sx);
    return 0;
}