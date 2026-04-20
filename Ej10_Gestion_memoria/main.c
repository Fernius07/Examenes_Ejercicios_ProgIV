#include "complex/ComplexNumber.h"

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	Complex c1 = { 2.0f, 5.0f };
	Complex *c2;

	c2 = (Complex*) malloc(sizeof(Complex));

	c2->r = 4.0f;
	c2->i = 1.0f;

	Complex c = sumar(c1, *c2);

	print(c1);
	printf(" + ");
	print(*c2);
	printf(" = ");
	print(c);
	printf("\n");

	printf("Mod: %.2f\n", modulo(c1));

	printf("Antes de restar: ");
	print(c1);
	printf("\n");

	Complex *p = &c1;
	restar(p, c2);

	free(c2);

	printf("Despues de restar: ");
	print(c1);
	printf("\n");

	return 0;
}

