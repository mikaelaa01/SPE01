
#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

// Variable global
volatile sig_atomic_t tiempo;

// Manejador de la senal
void mi_manejador(int s) {

    (void)s;

    if (tiempo > 0) {

        printf("Faltan %d segundos...\n", (int)tiempo);

        tiempo--;

        alarm(1);

    } else {

        printf("BOOM\n");

        exit(0);
    }
}

int main(int argc, char *argv[]) {

    // Validar cantidad de argumentos
    if (argc != 2) {
        printf("Ingrese la cantidad de segundos.\n");
        return 1;
    }

    // Convertir texto a entero
    tiempo = atoi(argv[1]);

    // Validar el tiempo
    if (tiempo <= 0) {
        printf("Ingrese un numero positivo.\n");
        return 1;
    }

    // Registrar el manejador
    signal(SIGALRM, mi_manejador);

    // Programar la primera alarma
    alarm(1);

    // Mantener el proceso dormido
    while (1) {
        pause();
    }

    return 0;
}
