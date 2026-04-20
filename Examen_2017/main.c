/*
 * main.c
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#include <stdio.h>
#include <stdlib.h>
#include "persona.h"
#include "censo.h" // Incluimos nuestro nuevo módulo

// Pegamos aquí la función del apartado 2
void crearInforme(GrupoPersonas gp, char *fichero) {
	FILE *f = fopen(fichero, "w");
	if (f != NULL) {
		fprintf(f, "CENSO DE JOVENES\n");
		for (int i = 0; i < gp.numPersonas; i++) {
			fprintf(f, "[Nombre: %s, Edad: %i]\n", gp.personas[i].nombre,
					gp.personas[i].edad);
		}
		fprintf(f, "Media: %.2f\n", gp.mediaEdad);
		fclose(f);
	}
}

int main(void) {
	// --- CÓDIGO DEL PROFESOR ---
	Persona personas[5];
	personas[0].nombre = "Hodei";
	personas[0].edad = 6;
	personas[1].nombre = "Anita";
	personas[1].edad = 41;
	personas[2].nombre = "Aitor";
	personas[2].edad = 12;
	personas[3].nombre = "Idoia";
	personas[3].edad = 31;
	personas[4].nombre = "Maite";
	personas[4].edad = 24;

	/* PARTE 2.1 (Llamando a la PARTE 1) */
	printf("\n--- PARTE 1 y 2 ---\n");
	int menores15 = cuantasPersonas(personas, 5, 15);
	printf("Personas menores de 15 años: %i\n", menores15);

	GrupoPersonas jovenes = recuperarJovenes(personas, 5);
	printf("Grupo de personas menores de 30 años:\n");
	for (int i = 0; i < jovenes.numPersonas; i++) {
		imprimirPersona(jovenes.personas[i]);
	}
	printf("Media: %.2f\n", jovenes.mediaEdad);

	Persona elYogurin = recuperarYogurin(personas, 5);
	printf("La persona mas joven es:\n");
	imprimirPersona(elYogurin);

	/* PARTE 2.3 (Fichero) */
	crearInforme(jovenes, "informe.txt");
	printf("(Informe guardado en informe.txt)\n");

	/* PARTE 3 */
	printf("\n--- PARTE 3 ---\n");
	int numLetraA = cuantosNombres(personas, 5, 'A');
	char *textoNombres = listadoNombres(personas, 5, 'A');

	printf("Nombres con la inicial 'A' (%i en total):\n", numLetraA);
	printf("%s", textoNombres);

	/* PARTE 3.3 (Liberar memoria - EL FREE FINAL) */
	// Liberamos el array dinámico dentro de nuestro grupo
	free(jovenes.personas);
	// Liberamos el texto gigante que creamos en listadoNombres
	free(textoNombres);

	return 0;
}
