/*
 * persona.c
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#include <stdio.h>
#include "persona.h"

void imprimirPersona(Persona p) {
	printf("[Nombre: %s, Edad: %i]\n", p.nombre, p.edad);
}
