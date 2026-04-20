/*
 * main.c
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "producto.h"
#include "carrito.h"

// Le pasamos Producto* productos[] porque el array del main es de punteros
void leerProductos(Producto *productos[], char *fichero) {
	FILE *f = fopen(fichero, "r");
	if (f != NULL) {
		char linea[50]; // Buffer para guardar cada línea del texto
		int i = 0;

		// fgets lee línea a línea
		while (fgets(linea, sizeof(linea), f) != NULL && i < 5) {

			// 1. EXTRAER REFERENCIA (El carácter 0)
			char ref_str[2] = { linea[0], '\0' }; // Lo encerramos como string

			// 2. EXTRAER NOMBRE (Caracteres 1 al 14)
			char nom_str[15];
			strncpy(nom_str, &linea[1], 14); // Empezar en posición 1, copiar 14 letras
			nom_str[14] = '\0'; // ¡Los strings en C SIEMPRE acaban en \0!

			// 3. EXTRAER PRECIO (Caracteres 15 al 19)
			char pre_str[6];
			strncpy(pre_str, &linea[15], 5); // Empezar en posición 15, copiar 5 letras
			pre_str[5] = '\0';

			// 4. GUARDAR EN EL PRODUCTO (Convirtiendo los textos a números)
			productos[i]->ref = atoi(ref_str);   // atoi = texto a int
			strcpy(productos[i]->nombre, nom_str); // strcpy = copiar texto entero
			productos[i]->precio = atof(pre_str);  // atof = texto a float

			i++;
		}
		fclose(f); // ¡Siempre cerrar el archivo!
	}
}

int main(void) {
	// LO QUE DA EL PROFESOR
	Producto p1;
	p1.ref = 1;
	strcpy(p1.nombre, "Platanos");
	p1.precio = 12.0;
	Producto p2;
	p2.ref = 2;
	strcpy(p2.nombre, "Solomillo");
	p2.precio = 32.2;
	Producto p3;
	p3.ref = 3;
	strcpy(p3.nombre, "Chocolate");
	p3.precio = 25.5;
	Producto p4;
	p4.ref = 4;
	strcpy(p4.nombre, "Rodaballo");
	p4.precio = 35.4;
	Producto p5;
	p5.ref = 5;
	strcpy(p5.nombre, "Cereales");
	p5.precio = 10.5;

	Producto *comprados[] = { &p1, &p2, &p3, &p4, &p5 };

	/* PARTE 3.4 (HAY QUE HACERLA ANTES DE CREAR EL CARRITO) */
	// Leemos el fichero de texto para que machaque los productos con "(f)"
	leerProductos(comprados, "productos.txt");

	/* PARTE 1 */
	printf("\n--- PARTE 1 ---\n");
	Compra mi_compra;
	mi_compra.producto_comprado = p2;
	mi_compra.cantidad = 3;

	printf("ANTES:\n");
	imprimirCompra(mi_compra);

	// Le pasamos & porque modifica
	modificarCompra(&mi_compra, 0);

	printf("DESPUES:\n");
	imprimirCompra(mi_compra);

	/* PARTE 2 */
	printf("\n--- PARTE 2 ---\n");
	Carrito mi_carrito;
	int cantidades[] = { 1, 3, 5, 7, 9 }; // Nos inventamos las cantidades

	// Pasamos &mi_carrito. Le mandamos el array que nos daba el profe y las cantidades
	crearCarrito(&mi_carrito, comprados, cantidades, 5);
	imprimirTicket(mi_carrito);

	/* PARTE 3.1 y 3.2 */
	printf("\n--- PARTE 3 ---\n");
	// Modificamos el carrito para poner el artículo con ref=3 a cantidad 0
	modificarCarrito(&mi_carrito, 3, 0);
	imprimirTicket(mi_carrito);

	// PARTE 2.3 - Liberar memoria (El free final)
	devolverCarrito(&mi_carrito);

	return 0;
}
