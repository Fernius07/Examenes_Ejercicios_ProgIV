/*
 * poligono.c
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#include <stdio.h>
#include <stdlib.h> // Para malloc y free
#include "poligono.h"

void imprimirPoligono(Poligono poli) {
	for (int i = 0; i < poli.numVertices; i++) {
		printf("Vertice %i=", i);
		imprimirPunto(poli.vertices[i]); // Reutilizamos la función del profe
	}
}

float perimetro(Poligono poli) {
	float suma = 0.0;

	// 1. Sumamos las distancias desde el punto 0 hasta el PENÚLTIMO
	for (int i = 0; i < poli.numVertices - 1; i++) {
		suma += distancia(poli.vertices[i], poli.vertices[i + 1]);
	}

	// 2. Cerramos el polígono: distancia del ÚLTIMO al PRIMERO (el 0)
	suma += distancia(poli.vertices[poli.numVertices - 1], poli.vertices[0]);

	return suma;
}

void liberar(Poligono *poli) {
	free(poli->vertices); // Liberamos el array dinámico
}

// Como anadirVertice modifica el polígono (su tamaño y sus datos), pasamos un puntero (*)
void anadirVertice(Poligono *poli, Punto p) {
	// 1. Creamos una "casa nueva" con capacidad para un inquilino más
	int nuevoTamanyo = poli->numVertices + 1;
	Punto *nuevosVertices = (Punto*) malloc(nuevoTamanyo * sizeof(Punto));

	// 2. Mudamos a los inquilinos viejos a la casa nueva
	for (int i = 0; i < poli->numVertices; i++) {
		nuevosVertices[i] = poli->vertices[i];
	}

	// 3. Metemos al inquilino nuevo en la última habitación
	nuevosVertices[nuevoTamanyo - 1] = p;

	// 4. Destruimos la "casa vieja" (liberamos la memoria anterior)
	free(poli->vertices);

	// 5. Actualizamos los papeles del polígono
	poli->vertices = nuevosVertices;
	poli->numVertices = nuevoTamanyo;
}

// "Clonar" un polígono. Al poli2 le pasamos puntero porque vamos a rellenarlo.
void copiarPoligono(Poligono poli1, Poligono *poli2) {
	poli2->numVertices = poli1.numVertices;

	// Pedimos memoria nueva y limpia para el clon
	poli2->vertices = (Punto*) malloc(poli1.numVertices * sizeof(Punto));

	// Copiamos los puntos uno a uno
	for (int i = 0; i < poli1.numVertices; i++) {
		poli2->vertices[i] = poli1.vertices[i];
	}
}
