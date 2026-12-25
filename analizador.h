#ifndef ANALIZADOR_H
#define ANALIZADOR_H

#include <stdio.h>

// Funcion para recorrer el archivo
void recorrer_archivo(FILE *archivo);

// Funcion para revisar los parentesis
int revisar_parentesis(char *linea_texto, int num_linea);

#endif