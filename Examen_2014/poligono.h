/*
 * poligono.h
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#ifndef POLIGONO_H_
#define POLIGONO_H_

#include "punto.h" // Obligatorio incluir el módulo de los puntos

typedef struct {
	int numVertices;
	Punto *vertices; // Puntero porque el número de vértices no se sabe a priori
} Poligono;

void imprimirPoligono(Poligono poli);
float perimetro(Poligono poli);
// Para liberar, le pasamos el puntero al polígono
void liberar(Poligono *poli);

void anadirVertice(Poligono* poli, Punto p);
void copiarPoligono(Poligono poli1, Poligono* poli2);
#endif /* POLIGONO_H_ */
