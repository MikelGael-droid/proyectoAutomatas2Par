#include <stdio.h>
#include "analizador.h"

int main(int argc, char *argv[]) {

    // Verificar que se haya proporcionado un archivo
    if (argc != 2) {
        printf("Uso: %s <archivo.txt>\n", argv[0]);
        return 1;
    }

    // Abrir el archivo indicado por el usuario
    FILE *archivo = fopen(argv[1], "r");

    if (archivo == NULL) {
        printf("Error: No se pudo abrir el archivo '%s'\n", argv[1]);
        return 1;

    }

    // Llamar a la funcion del analizador
    recorrer_archivo(archivo);

    // Cerrar el archivo
    fclose(archivo);

    return 0;

}