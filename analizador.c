#include <stdio.h>

int main(void) {
    FILE *archivo = fopen("pruebas/ejemplo.txt", "r");
    if (archivo == NULL) {
        printf("No se pudo abrir el archivo\n");
        return 1;
    }

    char buffer[256];
    int linea = 1;
    
    //Leer el archivo linea por linea
    while (fgets(buffer, sizeof(buffer), archivo) != NULL) {
        printf("Linea %d: %s", linea, buffer);

        linea++;
    }

    printf("\nFin del recorrido del archivo.\n");

    fclose(archivo);
    return 0;

}