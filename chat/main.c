#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include "ui.h"

int main(void) {
	unsigned char touche;
	int chatx_o=2, chaty_o=3;
	system("clear");
	printf("Chargement...");

	affichagegrille(5, 5, chatx_o, chaty_o);

	do {
		if (kbhit()) {
			touche = getch();

			if(touche == 'e') {
				chatx_o --;
			}

			affichagegrille(5, 5, chatx_o, chaty_o);
		}
	} while(touche != 'q');

	return 0;
}