#include <stdio.h>
#include <stdlib.h>

#include "strings/strings.h"

int main(void) {
	char str1[] = "Hola, mundo!";
	printf("Str: %s\n", str1);

	printf("\"%s\" tiene %i caracteres\n", str1, length(str1));

	printStr("Esta es otra cadena\n");

	//clonamos la cadena str1
	char *clonedStr = clone(str1);
	printf("Cadena clonada: %s\n", clonedStr);
	free(clonedStr); //liberamos la cadena clonada porque no vamos a usarla mas

	char str2[] = " Ahora desde C!";

	//creamos memoria para almacenar la union de str1 y str2 (incluyendo un \0 final)
	char *str = (char*) malloc(
			(length(str1) + length(str2) + 1) * sizeof(char));

	copy(str, str1); //copiamos str1 en la memoria reservada str
	printf("%s\n", str);

	concat(str, str2); //concatenamos str2 al final de str
	printf("%s\n", str);

	printf("\"%s\" tiene %i caracteres\n", str, length(str));

	free(str); //liberamos la memoria reservada

	return 0;
}

