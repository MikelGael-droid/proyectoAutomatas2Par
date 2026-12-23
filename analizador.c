#include "analizador.h"

void recorrer_archivo(FILE *archivo) {

    char buffer[256];
    int linea = 1;

    printf("Analizando archivo...\n\n");

    // Leer el archivo linea por linea
    while (fgets(buffer, sizeof(buffer), archivo) != NULL) {

        printf("Linea %d: %s", linea, buffer);

        linea++;
    }

    printf("\n\nFin del recorrido del archivo.\n");
}