/*
 * carrito.h
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#ifndef CARRITO_H_
#define CARRITO_H_

#include "producto.h" // Importamos lo del profe

// 1.1 Estructura Compra
typedef struct {
	Producto producto_comprado;
	int cantidad;
} Compra;

// 2.1 Estructura Carrito
typedef struct {
	Compra *compras;      // Array dinámico (malloc)
	int numCompras;       // Cuántas compras hay
	float importeTotal;
} Carrito;

// 1.2 Funciones
// Usamos puntero porque vamos a modificar la cantidad
void modificarCompra(Compra *c, int cant);
// No usamos puntero porque solo vamos a leer e imprimir
void imprimirCompra(Compra c);

// 2.2 Funciones
// Como crearCarrito modifica el carrito, le pasamos un puntero Carrito*
// OJO: prods es un array de punteros Producto*
void crearCarrito(Carrito *c, Producto *prods[], int cants[], int tamanyo);
void imprimirTicket(Carrito c);
void devolverCarrito(Carrito *c); // Para liberar (free)

// 3.1 Funciones
void modificarCarrito(Carrito* c, int ref, int cant);

#endif /* CARRITO_H_ */
