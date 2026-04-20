/*
 * persona.h
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#ifndef PERSONA_H_
#define PERSONA_H_

typedef struct {
	char *nombre;
	int edad;
} Persona;

void imprimirPersona(Persona p);

#endif /* PERSONA_H_ */
