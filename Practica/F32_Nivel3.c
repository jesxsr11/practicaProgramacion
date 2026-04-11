/**
 * @file f32_ln1x_div_nivel3.c
 * @brief Aproximacion de ln(1+x)/(1+x) usando la serie de numeros armonicos.
 *
 * @details
 * Serie:
 * \f$ \frac{\ln(1+x)}{1+x} = \sum_{i=1}^{\infty} (-1)^{i-1} H_i x^i \f$
 * donde \f$ H_i \f$ es el i-esimo numero armonico.
 *
 * Optimizacion \f$ \mathcal{O}(n) \f$: En cada iteracion i, el numero armonico 
 * se actualiza sumando \f$ 1/i \f$ al valor anterior, y la potencia se
 * actualiza multiplicando por x.
 *
 * @par Entrada
 * Entero n >= 1. Real x (|x| < 1).
 *
 * @par Salida
 * Imprime: ln(1+x)/(1+x) = valor
 *
 * @par Complejidad
 * Tiempo: O(n). Memoria: O(1).
 */

#include <stdio.h>
#include <math.h>

int main(int argc, char *argv[])
{
    int n, i;
    float x, sx, P, H;
    int signo;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    do {
        printf("Ingrese x (|x| < 1): ");
        scanf("%f", &x);
    } while (fabs(x) >= 1);

    /* Inicializacion: antes del ciclo (i=0), H = 0 y P = 1 */
    for (i = 1, sx = 0, H = 0, P = 1.0; i <= n; i++)
    {
        /* Actualizacion incremental O(n) */
        H += 1.0 / i;
        P *= x;
        
        signo = (i % 2 != 0) ? 1 : -1;
        sx += signo * H * P;
    }

    printf("ln(1+x)/(1+x) evaluado en %f = %f\n", x, sx);
    return 0;
}