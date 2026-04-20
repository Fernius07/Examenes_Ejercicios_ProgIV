#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINE 10
#define ASIGNATURAS 5

typedef struct {
	int id;
	float nota;
} Asignatura;

void clearIfNeeded(char *str, int max_line) {
	// Limpia los caracteres de m�s introducidos
	if ((strlen(str) == max_line - 1) && (str[max_line - 2] != '\n'))
		while (getchar() != '\n')
			;
}

char mostrarMenu() {
	printf("1. Introducir asignatura\n");
	printf("2. Mostrar listado\n");
	printf("3. Calcular media\n");
	printf("Pulsar 'q' para salir\n");
	printf("\n");
	printf("Opci�n: ");
	fflush(stdout);
	char linea[MAX_LINE];
	fgets(linea, MAX_LINE, stdin);
	clearIfNeeded(linea, MAX_LINE);
	return *linea;
}

void pedirDatosAsignatura(Asignatura *asig) {
	char str[MAX_LINE];
	int id;
	float nota;
	printf("ID: ");
	fflush(stdout);
	fgets(str, MAX_LINE, stdin);
	sscanf(str, "%i", &id);
	clearIfNeeded(str, MAX_LINE);
	printf("NOTA: ");
	fflush(stdout);
	fgets(str, MAX_LINE, stdin);
	sscanf(str, "%f", &nota);
	clearIfNeeded(str, MAX_LINE);
	asig->id = id;
	asig->nota = nota;
}

void listarAsignaturas(Asignatura as[], int numAsig) {
	int i;
	printf("Listado de asignaturas\n\n");
	for (i = 0; i < numAsig; i++) {
		printf("Asignatura (%i): [%i, %f]\n", i + 1, as[i].id, as[i].nota);
	}
	printf("------------------------------\n");
	fflush(stdout);
}

float calcularMedia(Asignatura *as, int numAsig) {
	int i, suma = 0;
	for (i = 0; i < numAsig; i++) {
		suma += as[i].nota;
	}
	printf("(%i,%i)\n", suma, numAsig);
	return (float) suma / numAsig;
}

int main(void) {
	int numAsig = 0;
	Asignatura asignaturas[ASIGNATURAS];
	char opcion;
	float media;
	do {
		opcion = mostrarMenu();
		switch (opcion) {
		case '1':
			if (numAsig < 5) {
				pedirDatosAsignatura(&asignaturas[numAsig]);
				numAsig++;
			} else {
				printf("N�mero m�ximo de asignaturas (%i) alcanzado\n",
						numAsig);
			}
			break;
		case '2':
			listarAsignaturas(asignaturas, numAsig);
			break;
		case '3':
			media = calcularMedia(asignaturas, numAsig);
			printf("Media = %f\n", media);
			break;
		}
	} while (opcion != 'q');
	return 0;
}

/* VERSION 2: TRABAJANDO CON ARRAY DE PUNTEROS A ASIGNATURAS

 void listarAsignaturas2(Asignatura *as[], int numAsig)
 {
 int i;
 printf("Listado de asignaturas\n\n");
 for(i=0; i<numAsig;i++)
 {
 printf("Asignatura (%i): [%i, %f]\n", i+1, as[i]->id,as[i]->nota);
 }
 printf("------------------------------\n");
 fflush(stdout);
 }

 float calcularMedia2(Asignatura **as, int numAsig)
 {
 int i, suma = 0;
 for(i=0; i<numAsig;i++)
 {
 suma += as[i]->nota;
 }
 printf("(%i,%i)\n", suma, numAsig);
 return (float)suma/numAsig;
 }

 int main(void)
 {
 int numAsig = 0;
 Asignatura *asignaturas[5];
 char opcion;
 float media;
 do{
 opcion = mostrarMenu();
 switch (opcion){
 case '1':
 if (numAsig < 5){
 asignaturas[numAsig] = malloc(sizeof(Asignatura));;
 pedirDatosAsignatura(asignaturas[numAsig]);
 numAsig++;
 }else{
 printf("N�mero m�ximo de asignaturas (%i) alcanzado\n", numAsig);
 }
 break;
 case '2':
 listarAsignaturas2(asignaturas, numAsig);
 break;
 case '3':
 media = calcularMedia2(asignaturas, numAsig);
 printf("Media = %f\n", media);
 break;
 }
 }while(opcion != 'q');
 // Habr�a que liberar aqu� la memoria de las asignaturas creada con free(asignaturas[i])
 return 0;
 }
 */
