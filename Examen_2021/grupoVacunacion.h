/*
 * grupoVacunacion.h
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#ifndef GRUPOVACUNACION_H_
#define GRUPOVACUNACION_H_

#include "vacuna.h" // Importante: incluimos el módulo que nos da el profe

typedef struct {
	char dni[10]; // 8 números, 1 letra y el caracter nulo '\0'
	int edad;
} Paciente;

typedef struct {
	int edadMinima;
	int edadMaxima;
	Vacuna vacunaAsignada;

	Paciente *arrayPacientes; // Puntero para el array dinámico
	int numPacientes;         // Necesitamos saber cuántos hay
} GrupoVacunacion;

// Añadimos las declaraciones de las nuevas funciones
void asignarPacientes(GrupoVacunacion *gv, Paciente *p, int numeroPacientes);
void imprimirPacientes(GrupoVacunacion gv);

char** obtenerDnisMalAsignados(GrupoVacunacion gv, int *numDnisMalAsignados);

#endif /* GRUPOVACUNACION_H_ */
