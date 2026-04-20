/*
 * censo.c
 *
 *  Created on: 18 abr 2026
 *      Author: FRN_DEUSTO
 */

#include <stdlib.h>
#include <string.h>
#include "censo.h"

// 1. Contar menores de una edad
int cuantasPersonas(Persona *ap, int tamanyo, int edad) {
	int contador = 0;
	for (int i = 0; i < tamanyo; i++) {
		if (ap[i].edad < edad) {
			contador++;
		}
	}
	return contador;
}

// 2. Crear el grupo de jóvenes (< 30)
GrupoPersonas recuperarJovenes(Persona *ap, int tamanyo) {
	GrupoPersonas grupo;

	// Paso 1: Usamos la función anterior para saber el tamaño exacto
	grupo.numPersonas = cuantasPersonas(ap, tamanyo, 30);

	// Paso 2: Pedimos la memoria justa
	grupo.personas = (Persona*) malloc(grupo.numPersonas * sizeof(Persona));

	// Paso 3: Rellenamos el grupo y calculamos la suma para la media
	int indiceGrupo = 0; // Para saber en qué posición del nuevo array guardar
	float sumaEdades = 0.0;

	for (int i = 0; i < tamanyo; i++) {
		if (ap[i].edad < 30) {
			grupo.personas[indiceGrupo] = ap[i]; // Copiamos la persona
			sumaEdades += ap[i].edad;
			indiceGrupo++;
		}
	}

	// Paso 4: Calcular la media (Cuidado con dividir por 0 si no hubiera jóvenes)
	if (grupo.numPersonas > 0) {
		grupo.mediaEdad = sumaEdades / grupo.numPersonas;
	} else {
		grupo.mediaEdad = 0.0;
	}

	return grupo;
}

// 3. Buscar a la persona más joven
Persona recuperarYogurin(Persona *ap, int tamanyo) {
	Persona masJoven = ap[0]; // Asumimos de inicio que el primero es el más joven

	for (int i = 1; i < tamanyo; i++) {
		if (ap[i].edad < masJoven.edad) {
			masJoven = ap[i]; // Si encontramos alguien menor, actualizamos
		}
	}
	return masJoven;
}

int cuantosNombres(Persona *ap, int tamanyo, char letra) {
	int contador = 0;
	for (int i = 0; i < tamanyo; i++) {
		if (ap[i].nombre[0] == letra) { // Comprobamos solo el carácter 0
			contador++;
		}
	}
	return contador;
}

char* listadoNombres(Persona *ap, int tamanyo, char letra) {
	// Pedimos memoria para un texto grande (ej. 100 letras es suficiente para el examen)
	char *listado = (char*) malloc(100 * sizeof(char));
	strcpy(listado, ""); // Lo inicializamos vacío para que no tenga "basura"

	for (int i = 0; i < tamanyo; i++) {
		if (ap[i].nombre[0] == letra) {
			strcat(listado, ap[i].nombre); // Pegamos el nombre
			strcat(listado, "\n");         // Pegamos un salto de línea
		}
	}
	return listado;
}
