#include <stdio.h>
#include <string.h>
#include "point.h"

#define NUM 3

int main(void) {
	Point points[] = { { 2.5f, 3.0f }, { 1.2f, 5.234f }, { 4.3423f, 4.4343f } };
	char w[] = "Hola, mundo";

	FILE *file;
	int len;

	//abrir fichero
	file = fopen("salida.dat", "wb");

	//escribir la cantidad de elementos
	fputc(NUM, file);
	//escribir datos binarios
	fwrite(points, sizeof(Point), NUM, file);

	//escribir el array de caracteres
	len = strlen(w);
	//primero su longitud (sin el \0)
	fputc(len, file);
	//ahora los datos (sin el \0)
	fwrite(w, sizeof(char), len, file);

	//cerrar fichero
	fclose(file);

	return 0;
}

