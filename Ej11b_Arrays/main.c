#include <stdio.h>
#include <stdlib.h>

typedef struct {
	int x, y;
} Point;

void escalar(Point**, int*, int);
void printPuntos(Point*[], int);

int main(void) {
	int arrayEnteros[] = { 1, 2, 3 };
	Point **arrayPuntos = (Point**) malloc(3 * sizeof(Point*));
	*arrayPuntos = (Point*) malloc(sizeof(Point));
	(*arrayPuntos)->x = 1;
	(*arrayPuntos)->y = 2;
	arrayPuntos[1] = (Point*) malloc(sizeof(Point));
	arrayPuntos[1]->x = 3;
	arrayPuntos[1]->y = 4;
	arrayPuntos[2] = (Point*) malloc(sizeof(Point));
	arrayPuntos[2]->x = 5;
	arrayPuntos[2]->y = 6;
	escalar(arrayPuntos, arrayEnteros, 3);
	printPuntos(arrayPuntos, 3);

	free(arrayPuntos[0]);
	free(arrayPuntos[1]);
	free(arrayPuntos[2]);
	free(arrayPuntos);

	return 0;
}

void escalar(Point **puntos, int *enteros, int size) {
	int i = 0;
	for (i = 0; i < size; i++) {
		puntos[i]->x *= enteros[i];
		puntos[i]->y *= enteros[i];
	}
}

void printPuntos(Point *puntos[], int size) {
	int i = 0;
	for (i = 0; i < size; i++) {
		printf("(x=%i, y=%i)\n", puntos[i]->x, puntos[i]->y);
	}
}
