#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "vacuna.h"
#include "grupoVacunacion.h"

void escribirPacientes(char **dnisMalAsignados, int numMalAsignados,
		char *fichero) {
	FILE *f = fopen(fichero, "w");
	if (f != NULL) {
		for (int i = 0; i < numMalAsignados; i++) {
			fprintf(f, "%s\n", dnisMalAsignados[i]);
		}
		fclose(f);
	}
}

int main(void) {
	// PREÁMBULO (Base del profe)
	Vacuna v1;
	v1.id = 1;
	strcpy(v1.nombre, "Astro-Ficus");
	Vacuna v2;
	v2.id = 2;
	strcpy(v2.nombre, "Antigua");
	Vacuna v3;
	v3.id = 3;
	strcpy(v3.nombre, "Rasputin");

	/* PARTE 1 */printf("-----\n");
	GrupoVacunacion g1, g2, g3;
	// OJO: Pasamos &g1 porque la función pide puntero
	inicializaGrupo(&g1, 0, 45, v1);
	inicializaGrupo(&g2, 46, 65, v2);
	inicializaGrupo(&g3, 66, 100, v3);

	imprimirGrupo(g1);
	imprimirGrupo(g2);
	imprimirGrupo(g3);

	/* PARTE 2 */printf("-----\n");
	Paciente p_g1[] = { { "11111111A", 25 } };
	Paciente p_g2[] = { { "22222222B", 50 }, { "33333333C", 60 } };
	// Metemos aposta un paciente de 50 años en el grupo de >66 para que salte en la parte 3
	Paciente p_g3[] = { { "44444444D", 50 }, { "55555555E", 70 }, { "66666666F",
			75 } };

	asignarPacientes(&g1, p_g1, 1);
	asignarPacientes(&g2, p_g2, 2);
	asignarPacientes(&g3, p_g3, 3);

	printf("Grupo de vacunacion 1:\n");
	imprimirPacientes(g1);
	printf("Grupo de vacunacion 2:\n");
	imprimirPacientes(g2);
	printf("Grupo de vacunacion 3:\n");
	imprimirPacientes(g3);

	/* PARTE 3 */printf("-----\n");
	int cantidadMal;
	// Pasamos la dirección de memoria de cantidadMal para que la modifique
	char **dnisMal = obtenerDnisMalAsignados(g3, &cantidadMal);

	if (dnisMal != NULL) {
		escribirPacientes(dnisMal, cantidadMal, "errores.txt");
		printf("Se han escrito %i DNIs en el fichero errores.txt\n",
				cantidadMal);

		// 3.5 LIBERAR MEMORIA (De la parte 3)
		for (int i = 0; i < cantidadMal; i++) {
			free(dnisMal[i]); // Liberamos cada string
		}
		free(dnisMal); // Liberamos el array de strings
	}

	// 3.5 LIBERAR MEMORIA (De la parte 2)
	free(g1.arrayPacientes);
	free(g2.arrayPacientes);
	free(g3.arrayPacientes);

	return 0;
}
