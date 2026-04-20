/*
 * main.c
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#include <stdio.h>
#include <stdlib.h>
#include "punto.h"
#include "poligono.h"

int main(void) {
	/* PARTE 1 */
	printf("\n--- PARTE 1 ---\n");
	Punto p1 = { 1, 2 };
	Punto p2 = { 3, 4 };

	imprimirPunto(p1);
	imprimirPunto(p2);
	printf("Distancia: %f\n", distancia(p1, p2));

	printf("Despues de trasladar los puntos...\n");
	// Pasamos & porque trasladarXY pide punteros
	trasladarXY(&p1, &p2, 5, 6);
	imprimirPunto(p1);
	imprimirPunto(p2);
	printf("Distancia: %f\n", distancia(p1, p2)); // Sigue siendo la misma

	/* PARTE 2 */
	printf("\n--- PARTE 2 ---\n");
	Poligono miPoli;
	miPoli.numVertices = 4;
	miPoli.vertices = (Punto*) malloc(4 * sizeof(Punto));

	// Asignamos los puntos que nos sugiere el enunciado
	miPoli.vertices[0] = (Punto ) { 1, 2 };
	miPoli.vertices[1] = (Punto ) { 3, 4 };
	miPoli.vertices[2] = (Punto ) { 5, 6 };
	miPoli.vertices[3] = (Punto ) { 7, 8 };

	imprimirPoligono(miPoli);
	printf("Perimetro = %f\n", perimetro(miPoli));

	/* PARTE 3 */
	printf("\n--- PARTE 3 ---\n");
	Punto nuevoPunto = { 4, 4 }; // Punto que sugiere el enunciado

	printf("Despues de anadir un vertice...\n");
	anadirVertice(&miPoli, nuevoPunto); // & porque modifica el polígono
	imprimirPoligono(miPoli);

	printf("Despues de copiar el poligono...\n");
	Poligono poliClonado;
	copiarPoligono(miPoli, &poliClonado); // & para el segundo, que es el que se rellena
	imprimirPoligono(poliClonado);

	/* EL MOMENTO DE LA LIMPIEZA */
	liberar(&miPoli);
	liberar(&poliClonado); // ¡No te olvides de liberar el clon también!

	return 0;
}
