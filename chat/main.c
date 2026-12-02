#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <windows.h>
#include "params.h"
#include "ui.h"
#include "game.h"

int main(void) {
	SetConsoleOutputCP(CP_UTF8);
	unsigned char touche;
	int chatx=STARTX, chaty=STARTY;
	char matrice[LIGNES][COLS];

	generate_matrice(matrice);
	
	loading();
	system("clear");

	affichagegrille(matrice);

	do {
		if (kbhit()) {
			touche = getch();

			// move(touche, matrice, &chatx, &chaty);

			/*if(touche == 'e') {
				chatx --;
			}*/

			affichagegrille(matrice);
		}
	} while(touche != 'q');

	return 0;
}