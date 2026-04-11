/**
 * @file f22_sec_nivel3.c
 * @brief Aproximacion de sec(x) usando serie de Maclaurin y Numeros de Euler.
 *
 * @details
 * Serie:
 * \f$ \sec(x) = \sum_{i=0}^{\infty} \frac{(-1)^i E_{2i}}{(2i)!} x^{2i} \f$
 *
 * Para optimizar \f$ \mathcal{O}(n) \f$, se utiliza un arreglo estatico con los 
 * primeros Numeros de Euler y se arrastra el termino base \f$ P_i = \frac{x^{2i}}{(2i)!} \f$
 * mediante la recurrencia:
 * \f$ P_i = P_{i-1} \times \frac{x^2}{(2i-1)(2i)} \f$
 *
 * @par Entrada
 * Entero n (1 <= n <= 8). Real x (|x| < pi/2).
 *
 * @par Salida
 * Imprime: sec(x) = valor
 *
 * @par Complejidad
 * Tiempo: O(n). Memoria: O(1).
 */

#include <stdio.h>
#include <math.h>

#define PI_MEDIOS 1.570796

int main(int argc, char *argv[])
{
    int n, i;
    float x, sx, P;
    int signo;
    long long E[] = {1, -1, 5, -61, 1385, -50521, 2702765, -199360981};
    int max_terms = 8;

    do {
        printf("Ingrese el numero de terminos (Maximo %d): ", max_terms);
        scanf("%d", &n);
    } while (n < 1 || n > max_terms);

    do {
        printf("Ingrese x (|x| < 1.570796): ");
        scanf("%f", &x);
    } while (fabs(x) >= PI_MEDIOS);

    /* Inicializacion: P = x^0 / 0! = 1 */
    for (i = 0, sx = 0, P = 1.0; i < n; i++)
    {
        signo = (i % 2 != 0) ? -1 : 1;
        
        /* Se multiplica el termino base (P) por el Numero de Euler y el signo */
        sx += signo * E[i] * P;
        
        /* Recurrencia para preparar el P de la siguiente iteracion (i+1) */
        P *= (x * x) / ((2 * i + 1) * (2 * i + 2));
    }

    printf("sec(%f) = %f\n", x, sx);
    return 0;
}