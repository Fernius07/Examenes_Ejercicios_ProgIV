#include <stdio.h>
#include <string.h>

#define PARAM "prueba"

int main(int argc, char *argv[]) {
	printf("%d argumento(s) recibidos.\n", argc);
	if (argc < 3) {
		printf("Se esperaban al menos dos argumentos.\n");
		return 0;
	}

	printf("Argumentos recibidos:\n");
	int c;
	for (c = 0; c < argc; c++)
		printf("\t%s\n", argv[c]);

	if (strcmp(argv[1], PARAM) == 0)
		printf("Argumento correcto recibido. Realizando tarea\n");

	return 0;
}
