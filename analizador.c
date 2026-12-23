#include <stdio.h>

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

    char buffer[256];
    int linea = 1;

    printf("Analizando archivo: %s\n\n", argv[1]);

    //Leer el archivo linea por linea
    while (fgets(buffer, sizeof(buffer), archivo) != NULL) {
        printf("Linea %d: %s", linea, buffer);

        linea++;
    }

    printf("\n\nFin del recorrido del archivo.\n");

    fclose(archivo);

    return 0;
}