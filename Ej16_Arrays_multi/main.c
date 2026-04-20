#include <stdio.h>
#include <stdlib.h>

typedef struct {
	int x;
	int y;
} Point;

void main() {
	// 100% ESTATICO
	Point arrayE[5][4][3];
	arrayE[2][3][1].x = 3;
	arrayE[2][3][1].y = 4;

	printf("Punto en array estatico (%i, %i)\n", arrayE[2][3][1].x,
			arrayE[2][3][1].y);

	// ESTATICO/DINAMICO
	Point *arrayM[5][4];

	int i;
	for (i = 0; i < 5; i++) {
		int j;
		for (j = 0; j < 4; j++)
			arrayM[i][j] = (Point*) malloc((sizeof(Point)) * 3);
	}

	arrayM[2][3][1].x = 3;
	arrayM[2][3][1].y = 4;

	printf("Punto en array mixto (%i, %i)\n", arrayM[2][3][1].x,
			arrayM[2][3][1].y);

	for (i = 0; i < 5; i++) {
		int j;
		for (j = 0; j < 4; j++)
			free(arrayM[i][j]);
	}

	// 100% DINAMICO
	Point ***arrayD;
	arrayD = (Point***) malloc((sizeof(Point**)) * 5);

	for (i = 0; i < 5; i++) {
		arrayD[i] = (Point**) malloc((sizeof(Point*)) * 4);
		int j;
		for (j = 0; j < 4; j++)
			arrayD[i][j] = (Point*) malloc((sizeof(Point)) * 3);
	}

	arrayD[2][3][1].x = 3;
	arrayD[2][3][1].y = 4;

	printf("Punto en array dinamico (%i, %i)\n", arrayD[2][3][1].x,
			arrayD[2][3][1].y);

	for (i = 0; i < 5; i++) {
		int j;
		for (j = 0; j < 4; j++)
			free(arrayD[i][j]);
		free(arrayD[i]);
	}
	free(arrayD);

}
