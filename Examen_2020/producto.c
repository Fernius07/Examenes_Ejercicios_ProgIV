/*
 * producto.c
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#include <stdio.h>
#include "producto.h"

void imprimirProducto(Producto p) {
	printf("Ref.%i  %s \t %.2f\n", p.ref, p.nombre, p.precio);
}
