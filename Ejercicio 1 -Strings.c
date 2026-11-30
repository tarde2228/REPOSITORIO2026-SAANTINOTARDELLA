#include <stdio.h>
#include <string.h>

int main() {
    char respuesta[20];

    do {
        printf("¿Desea Continuar o Finalizar?: ");
        scanf("%19s", respuesta);

        if (strcmp(respuesta, "Continuar") == 0) {
            printf("Continuando...\n");
        }
        else if (strcmp(respuesta, "Finalizar") == 0) {
            printf("Finalizando programa...\n");
        }
        else {
            printf("ERROR: Escriba continuar o finalizar.\n");
        }

    } while (strcmp(respuesta, "finalizar") != 0);

    return 0;
}
