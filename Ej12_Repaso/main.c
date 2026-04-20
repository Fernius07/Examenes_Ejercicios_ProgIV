#include <stdio.h>
#include <stdlib.h>

int main() {

	// 01) Declarar una variable de tipo entero

	int e = 10;

	// 02) Definir un tipo de datos Fracci�n (numerador y denominador) y una variable de este tipo

	typedef struct {
		int num;
		int den;
	} Fraccion;

	Fraccion f = { 1, 2 };

	// 03) Declarar un puntero a un entero

	int *pe;

	// 04) Declarar un puntero a una fracci�n

	Fraccion *pf;

	// 05) Hacer que el puntero declarado en (3) apunte al entero declarado en (1)

	pe = &e;

	// 06) Apuntar con el puntero de (4) a una fracci�n creada en memoria din�mica

	pf = malloc(sizeof(Fraccion));

	// 07) Modificar el valor de la fracci�n (por ejemplo con 3/4) creada en (2)

	f.num = 2;
	f.den = 3;

	// 08) Modificar el valor de la fracci�n (por ejemplo con 3/4) creada en (6)

	pf->num = 3;
	(*pf).den = 4;

	// 09) Modificar el valor del entero usando el puntero declarado en (3)

	*pe = 5;

	// 10) Supongamos una funci�n declarada como sumar(Fraccion a, Fraccion b). Llamarla usando las dos fracciones declaradas en (2) y (6)

	Fraccion sumar(Fraccion a, Fraccion b) {
		Fraccion r = { (a.num * b.den) + (b.num * a.den), a.den * b.den };
		return r;
	}

	Fraccion r1 = sumar(f, *pf);
	printf("\nFraccion: %i / %i", r1.num, r1.den);

	// 11) �Y si la funci�n fuese multiplicar(Fraccion *a, Fraccion *b)? Invocarla.

	Fraccion multiplicar(Fraccion *a, Fraccion *b) {
		Fraccion r = { a->num * b->num, a->den * b->den };
		return r;
	}

	Fraccion r2 = multiplicar(&f, pf);
	printf("\nFraccion: %i / %i", r2.num, r2.den);

	// 12) Declarar un array de 5 enteros en memoria est�tica.

	int arrayE[5];

	// 13) Declarar un array de 5 fracciones en memoria din�mica.

	Fraccion *arrayF = malloc(sizeof(Fraccion) * 5);

	// 14) Modifica la posici�n 3 de ambos arrays.

	arrayE[2] = 6;
	arrayF[2].num = 5;
	(arrayF + 2)->den = 7;

	// 15) Declarar un puntero a enteros y otro a fracciones y usarlos para manejar los array de (12) y (13). Modificar con ellos la posici�n 2 de los array.

	int *pe2 = arrayE;
	Fraccion *pf2 = &arrayF[0];

	pe2[1] = 7;
	pf2[1].num = 2;
	(pf2 + 1)->den = 3;

	// 16) Imprime por pantalla la direcci�n de memoria del entero que est� en la �ltima posici�n del primer array

	printf("\nDir Mem: %p", &arrayE[4]);

	// 17) Declara un puntero que apunte al puntero declarado en (3)

	int **ppe = &pe;

	// 18) Usa el puntero anterior (17) para modificar el entero declarado en (1)

	**ppe = 9;

	// 19) Haz esto mismo con el puntero a fracci�n declarado en (4)

	Fraccion **ppf = &pf;
	(*ppf)->num = 8;
	(**ppf).den = 7;

	// 20) Libera la memoria que sea necesaria de este ejercicio.

	printf("\nEntero: %i", e);
	printf("\nFraccion: %i / %i", pf->num, pf->den);

	free(pf);
	free(arrayF);

	return 0;
}

