#include <stdio.h>
#include <unistd.h>

int main() {

    printf("1. Entrando en estado Dormido por 3 segundos...\n");

    alarm(3);

    pause();

    printf("2. Desperte. El pause() ha terminado.\n");

    return 0;
}


