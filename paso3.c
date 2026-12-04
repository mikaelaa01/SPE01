#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void despertador(int num_senal) {

    printf("RIIING. Senal recibida: %d\n", num_senal);
}

int main() {

    signal(SIGALRM, despertador);

    printf("1. Entrando en estado Dormido...\n");

    alarm(3);

    pause();

    printf("2. El pause() ha terminado. Saliendo del programa.\n");

    return 0;
}
