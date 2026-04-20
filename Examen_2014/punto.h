/*
 * punto.h
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#ifndef PUNTO_H_
#define PUNTO_H_

#include <math.h> // ¡Importante para las mates!

typedef struct {
	int x, y;
} Punto;

void imprimirPunto(Punto p);

float distancia(Punto p1, Punto p2);

// Usamos punteros (*) porque vamos a modificar los puntos originales
void trasladarXY(Punto *p1, Punto *p2, int x, int y);

#endif /* PUNTO_H_ */
