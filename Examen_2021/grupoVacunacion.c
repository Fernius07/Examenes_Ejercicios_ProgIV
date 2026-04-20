/*
 * grupoVacunacion.c
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "grupoVacunacion.h"

void inicializaGrupo(GrupoVacunacion *gv, int edadMinima, int edadMaxima,
		Vacuna v) {
	gv->edadMinima = edadMinima;
	gv->edadMaxima = edadMaxima;
	gv->vacunaAsignada = v;
}

void imprimirGrupo(GrupoVacunacion gv) {
	printf("Grupo vacunacion desde %i hasta %i años\n", gv.edadMinima,
			gv.edadMaxima);
	printf("Vacuna asignada: ");
	imprimirVacuna(gv.vacunaAsignada); // Reutilizamos la función del profe
	printf("\n");
}

void asignarPacientes(GrupoVacunacion *gv, Paciente *p, int numeroPacientes) {
	gv->numPacientes = numeroPacientes;

	// Reservamos memoria para el array de pacientes
	gv->arrayPacientes = (Paciente*) malloc(numeroPacientes * sizeof(Paciente));

	// Copiamos los pacientes del array que nos pasan al array del grupo
	for (int i = 0; i < numeroPacientes; i++) {
		gv->arrayPacientes[i] = p[i];
	}
}

void imprimirPacientes(GrupoVacunacion gv) {
	for (int i = 0; i < gv.numPacientes; i++) {
		printf("%s - %i años\n", gv.arrayPacientes[i].dni,
				gv.arrayPacientes[i].edad);
	}
}

char** obtenerDnisMalAsignados(GrupoVacunacion gv, int *numDnisMalAsignados) {
	int contador = 0;

	// 1. Contar cuántos están mal asignados
	for (int i = 0; i < gv.numPacientes; i++) {
		if (gv.arrayPacientes[i].edad < gv.edadMinima
				|| gv.arrayPacientes[i].edad > gv.edadMaxima) {
			contador++;
		}
	}

	*numDnisMalAsignados = contador; // Guardamos el valor en el puntero

	if (contador == 0)
		return NULL; // Si no hay errores, devolvemos NULL

	// 2. Reservar memoria para el array de strings (array de punteros a char)
	char **dnisMal = (char**) malloc(contador * sizeof(char*));

	// 3. Rellenar el array
	int indice = 0;
	for (int i = 0; i < gv.numPacientes; i++) {
		if (gv.arrayPacientes[i].edad < gv.edadMinima
				|| gv.arrayPacientes[i].edad > gv.edadMaxima) {
			// Reservar memoria para el string en sí (10 caracteres por DNI)
			dnisMal[indice] = (char*) malloc(10 * sizeof(char));
			strcpy(dnisMal[indice], gv.arrayPacientes[i].dni);
			indice++;
		}
	}
	return dnisMal;
}
