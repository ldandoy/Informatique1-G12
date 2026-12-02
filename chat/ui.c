#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include "params.h"

void affichagegrille(
	char matrice[LIGNES][COLS]
) {
	system("clear");

	for(int i=0; i<LIGNES; i++) {
		for(int j=0; j<COLS; j++) {
			printf("%c", matrice[i][j]);
		}
		printf("\n");
	}
}

void loading() {
	system("clear");
	printf("Chargement.");
	sleep(0.8);

	system("clear");
	printf("Chargement..");
	sleep(0.9);

	system("clear");
	printf("Chargement...");
	sleep(1);
}