/*
 * vacuna.h
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#ifndef VACUNA_H_
#define VACUNA_H_

typedef struct {
	int id;
	char nombre[15];
} Vacuna;

void imprimirVacuna(Vacuna c);

#endif /* VACUNA_H_ */
