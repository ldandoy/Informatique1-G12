#include <stdlib.h>
#include <stdio.h>

void affichagegrille(
	int rows, int cols, int chatx, int chaty
) {
	system("clear");

	for(int i=0; i<rows; i++) {
		for(int y=0; y<cols; y++) {
			if (i==0 || i==rows-1) {
				printf("#");
			} else if (y==0 || y==cols-1) {
				printf("#");
			} else if (i==chatx && y==chaty) { 
				printf("c");
			}else {
				printf(" ");
			}
		}
		printf("\n");
	}
}

void loading() {
	printf("Chargement.");

	printf("Chargement..");

	printf("Chargement...");
}