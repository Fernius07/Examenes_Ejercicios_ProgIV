/*
 * carrito.c
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#include <stdio.h>
#include <stdlib.h>
#include "carrito.h"

void modificarCompra(Compra *c, int cant) {
	// Como 'c' es un puntero, usamos la flecha ->
	c->cantidad = cant;
}

void imprimirCompra(Compra c) {
	// Accedemos con punto '.' porque no es un puntero.
	// Usamos el formato sugerido en el juego de ensayo.
	printf("Ref.%i %s %.2f x %i kg/ud\n", c.producto_comprado.ref,
			c.producto_comprado.nombre, c.producto_comprado.precio, c.cantidad);
}

void crearCarrito(Carrito *c, Producto *prods[], int cants[], int tamanyo) {
	c->numCompras = tamanyo;
	c->importeTotal = 0.0; // Inicializamos a cero

	// Pedimos memoria para tantas cajas de Compra como nos indique 'tamanyo'
	c->compras = (Compra*) malloc(tamanyo * sizeof(Compra));

	// Llenamos el carrito iterando con un bucle
	for (int i = 0; i < tamanyo; i++) {
		// TRUCO: Como prods[i] es un puntero, ponemos * delante para coger el valor real
		c->compras[i].producto_comprado = *(prods[i]);
		c->compras[i].cantidad = cants[i];

		// Calculamos importe (precio * cantidad)
		c->importeTotal += (c->compras[i].producto_comprado.precio * cants[i]);
	}
}

void imprimirTicket(Carrito c) {
	printf("TICKET\n");
	for (int i = 0; i < c.numCompras; i++) {
		imprimirCompra(c.compras[i]);
	}
	printf("TOTAL: %.2f euros\n", c.importeTotal);
}

void devolverCarrito(Carrito *c) {
	free(c->compras); // Liberamos el array dinámico
}

void modificarCarrito(Carrito *c, int ref, int cant) {
	for (int i = 0; i < c->numCompras; i++) {
		if (c->compras[i].producto_comprado.ref == ref) {
			// 1. Restamos al total el dinero antiguo
			c->importeTotal -= (c->compras[i].producto_comprado.precio
					* c->compras[i].cantidad);

			// 2. Modificamos cantidad
			c->compras[i].cantidad = cant;

			// 3. Sumamos al total el dinero nuevo
			c->importeTotal += (c->compras[i].producto_comprado.precio * cant);
			break; // Terminar de buscar
		}
	}
}
