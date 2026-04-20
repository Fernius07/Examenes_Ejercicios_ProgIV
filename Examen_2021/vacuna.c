/*
 * vacuna.c
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#include <stdio.h>
#include "vacuna.h"

void imprimirVacuna(Vacuna v) {
	printf("%i-%s", v.id, v.nombre);
}
