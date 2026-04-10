#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    int signo;
    float pi_cuartos;
    float den;

    /* Validacion de dominio estricta para n (Caracteristica Nivel 2) */
    do {
        printf("Ingrese el numero de terminos (n >= 1): ");
        scanf("%d", &n);
        if (n < 1) {
            printf("Error: el numero de terminos debe ser positivo.\n");
        }
    } while (n < 1);

    /* Inicializamos el signo en 1 y el denominador en 1 */
    for (i = 0, pi_cuartos = 0, signo = 1, den = 1; i < n; i++)
    {
        pi_cuartos += (float)signo / den;
        
        /* Actualizacion incremental: mas rapido que multiplicar o usar modulo (Nivel 2) */
        signo = -signo;  /* Alterna entre 1 y -1 */
        den += 2;        /* El denominador avanza 1, 3, 5, 7... */
    }

    printf("Aproximacion de pi = %f\n", pi_cuartos * 4);
    return 0;
}