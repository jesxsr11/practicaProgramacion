#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    float sx;
    float impar;

    do {
        printf("Ingrese el numero de terminos (n >= 1): ");
        scanf("%d", &n);
        if (n < 1) printf("Error: n debe ser mayor o igual a 1.\n");
    } while (n < 1);

    /* Quitamos la multiplicacion por 'i' y avanzamos el impar progresivamente */
    for (i = 0, sx = 0, impar = 1.0; i < n; i++)
    {
        sx += 1.0 / (impar * impar);
        impar += 2.0; 
    }

    printf("Aproximacion de pi^2/8 = %f\n", sx);
    return 0;
}