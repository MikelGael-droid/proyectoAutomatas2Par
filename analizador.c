#include "analizador.h"

//Funcion para revisar parentesis
int revisar_parentesis(char *linea_texto, int num_linea) {

    int contador = 0;

    // Recorrer cada caracter de la linea
    for (int i = 0; linea_texto[i] != '\0'; i++) {

        if (linea_texto[i] == '(') {
            contador++;
        }
        else if (linea_texto[i] == ')') {
            contador--;

            if (contador < 0) {
                printf("Error en linea %d: ')' sin '(' de apertura\n", num_linea);
                return 1;
            }
        }
    }


     // Detectar parentesis de apertura sin cierre
    if (contador > 0) {
        printf("Error en linea %d: falta ')'\n", num_linea);
        return 1;
    }

    return 0;

}


// Funcion para recorrer el archivo
void recorrer_archivo(FILE *archivo) {

    char buffer[256];
    int linea = 1;
    int errores = 0;

    printf("Analizando archivo...\n\n");

    // Leer el archivo linea por linea
    while (fgets(buffer, sizeof(buffer), archivo) != NULL) {

        printf("Linea %d: %s", linea, buffer);

        // Revisar los parentesis de cada linea
        errores += revisar_parentesis(buffer, linea);

        linea++;
    }

    if (errores == 0) {
        printf("\nAnalisis finalizado correctamente. No se encontraron errores. \n");
    
    } else {
        printf("\nAnalisis finalizado con %d error(es). \n", errores);

    }
}