/** 
 * @file F2_Nivel3
 * @autor Jesus Rivera
 * @brief Aproximacion de pi usando la serie de Leibniz (O(n)).
 *
 * @details
 * Serie de Leibniz:
 * \f$ \frac{\pi}{4} = \sum_{i=0}^{\infty} \frac{(-1)^i}{2i+1} \f$
 *
 * Este programa aproxima con n terminos. Para optimizar, se evita 
 * el uso del operador modulo (%) y de multiplicaciones para el denominador.
 * En su lugar, el signo se alterna multiplicando por -1 y el denominador 
 * aumenta de 2 en 2 en cada iteracion.
 *
 * @par Entrada
 * Un entero n >= 1.
 *
 * @par Salida
 * Imprime:
 * @code
 * Aproximacion de pi = valor
 * @endcode
 *
 * @par Complejidad
 * Tiempo: O(n). Memoria: O(1).
 *
 * @note
 * El acumulador guarda el valor de pi/4. Al imprimir, se multiplica por 4
 * para mostrar el valor aproximado de pi.
 */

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

    /*
     * Inicializacion:
     * pi_cuartos = 0
     * signo = 1 (positivo para el primer termino)
     * den = 1   (denominador inicial)
     *
     * En cada iteracion:
     * suma (signo / den) al acumulador
     * alterna el signo
     * suma 2 al denominador
     */
    for (i = 0, pi_cuartos = 0, signo = 1, den = 1; i < n; i++)
    {
        pi_cuartos += (float)signo / den;
        
        /* Actualizacion incremental para el siguiente termino */
        signo = -signo;
        den += 2.0;
    }

    /* Multiplicamos por 4 al final para despejar pi */
    printf("Aproximacion de pi = %f\n", pi_cuartos * 4.0);
    
    return 0;
}