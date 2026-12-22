# Analizador de Codigo en C


## Descripcion del proyecto
Este proyecto consiste en el desarrollo de un programa en lenguaje C
capaz de analizar un fragmento de codigo fuente almacenado en un 
archivo de texto (.txt), con el proposito de identificar si su 
estructura es correcta o si contiene errores.
El programa realiza un recorrido del contenido linea por linea, 
revisando diferentes elementos del codigo para detectar posibles
errores de escritura o sintaxis. Cuando encuentra alguna 
inconsistencia, informa el numero de linea correspondiente y 
proporciona una descripcion del problema.

## Objetivo
Desarrollar un analizador de codigo que permita reconocer errores 
basicos de sintaxis mediante la lectura y revision de archivos de 
texto, aplicando los conocimientos adquiridos en la asignatura de 
Lenguajes y Automatas II.

## Caracteristicas principales
* Lectura de archivos con extencion .txt.
* Analisis del codigo linea por linea.
* Identificacion de posibles errores de sintaxis.
* Notificacion del numero de linea donde se encuentra un error.
* Descripcion de los errores detectados.
* Mensaje de finalizacion cuando el analisis concluye correctamente.
 
## Funcionamiento
El programa recibe un archivo de texto que contiene el codigo que
se desea analizar. Posteriormente, comienza a recorrer su contenido
linea por linea para revisar que los elementos cumplan con las reglas
establecidas.

Si durante el analisis encuentra algun error, muestra un mensaje 
indicando la linea en la que se localizo y una descripcion del problema

En caso de que el recorrido termine sin detectar errores, el programa
informa que el analisis finalizo correctamente.

## Alcances
## Alcances
El analizador revisa un subconjunto del lenguaje C. Los elementos contemplados son:

* **Tipos de dato:** `int`, `float`, `char`.
* **Declaración y asignación de variables:** por ejemplo `int x = 5;` o `x = 10;`.
* **Estructuras de control:** `if`, `else` y `while` y `for`.
* **Funciones e instrucciones:** `main`, `printf` y `return`.
* **Balanceo de símbolos:** paréntesis `( )`, llaves `{ }` y corchetes `[ ]`.
* **Fin de instrucción:** detección de `;` faltante.
* **Variables:** detección de variables no declaradas y de variables declaradas más de una vez.
* **Comentarios y cadenas:** se ignora el contenido de `//`, `/* */` y `"..."` para evitar falsos errores.
* **Reporte de errores:** se muestran todos los errores encontrados con su número de línea y una descripción.

Quedan fuera del alcance: `switch`, `do-while`, funciones definidas por el usuario, apuntadores, arreglos multidimensionales, `struct` y directivas del preprocesador más allá de `#include`.

## Limitaciones
El analizador esta diseñado para realizar una revision basica del 
codigo, por lo que no sustituye completamente el funcionamiento de un 
compilador profesional.
Entre sus principales limitaciones se consideran:
* No garantiza la deteccion de todos los errores posibles del lenguaje C
* Su capacidad de analisis depende de las reglas y validaciones 
implementadas
* No realiza la ejecucion del codigo analizado
* No comprueba necesariamente que las isntrucciones produzcan resultados
correctos
* No analiza aspectos avanzados del lenguaje C que no esten contemplados
en su desarrollo
