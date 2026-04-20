/*
 * punto.c
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#include "punto.h"
#include <stdio.h>

void imprimirPunto(Punto p) {
	printf("(%i, %i)\n", p.x, p.y);
}

float distancia(Punto p1, Punto p2) {
	// pow(base, exponente) eleva al cuadrado
	// sqrt() hace la raíz cuadrada
	// Fórmula: Raíz de ((x2-x1)^2 + (y2-y1)^2)
	float calculo = sqrt(pow((p2.x - p1.x), 2) + pow((p2.y - p1.y), 2));
	return calculo;
}

void trasladarXY(Punto *p1, Punto *p2, int x, int y) {
	// Como son punteros, usamos la flecha -> para llegar a la caja
	p1->x = p1->x + x;
	p1->y = p1->y + y;

	// Forma abreviada de poner exactamente lo mismo de arriba:
	p2->x += x;
	p2->y += y;
}
