#include <stdio.h>
#include <stdlib.h>
#include "point.h"

int main(void) {
	FILE *file;
	int num;
	Point *points;
	int i;
	char *w;

	file = fopen("salida.dat", "rb");

	//leer la cantidad de elementos
	num = fgetc(file);
	//crear memoria para guardar los datos
	points = (Point*) malloc(num * sizeof(Point));
	//leer los datos binarios al array
	fread(points, sizeof(Point), num, file);

	//imprimir los puntos
	for (i = 0; i < num; i++) {
		print(&points[i]);
		printf("\n");
	}

	//leer la longitud de la cadena de char
	num = fgetc(file);
	//reservar memoria
	w = (char*) malloc((num + 1) * sizeof(char));
	//leer los datos de la cadena
	fread(w, sizeof(char), num, file);
	//poner el \0 que falta
	w[num] = '\0';

	//cerrar el fichero
	fclose(file);

	//imprimir la cadena
	printf("%s\n", w);

	//liberar
	free(points);
	free(w);

	return 0;
}
