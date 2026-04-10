#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    int signo;
    float pi_cuartos;
    float den;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    for (i = 0, pi_cuartos = 0; i < n; i++)
    {
        /* Calculo directo usando modulo para el signo */
        signo = (i % 2 == 0) ? 1 : -1;
        
        /* Calculo del denominador desde cero en cada iteracion (Nivel 1) */
        den = (2 * i) + 1; 

        pi_cuartos += (float)signo / den;
    }

    /* Multiplicamos por 4 al final para despejar pi */
    printf("Aproximacion de pi = %f\n", pi_cuartos * 4);
    return 0;
}