/*
 * censo.h
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#ifndef CENSO_H_
#define CENSO_H_

#include "persona.h" // Importamos lo que nos da el profe

typedef struct {
	int numPersonas;
	Persona *personas; // Puntero porque usaremos malloc
	float mediaEdad;
} GrupoPersonas;

// Funciones
int cuantasPersonas(Persona *ap, int tamanyo, int edad);
GrupoPersonas recuperarJovenes(Persona *ap, int tamanyo);
Persona recuperarYogurin(Persona *ap, int tamanyo);

#endif /* CENSO_H_ */
