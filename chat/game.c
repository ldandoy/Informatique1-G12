#include "params.h"

void generate_matrice(char matrice[LIGNES][COLS]) {
	for(int i=0; i<LIGNES; i++) {
		for(int j=0; j<COLS; j++) {
			if (i==0 || i==LIGNES-1) {
				matrice[i][j] = '🧱';
			} else if (j==0 || j==COLS-1) {
				matrice[i][j] = '🧱';
			} else if (i==STARTX && j==STARTY) {
				matrice[i][j] = '🐈';
			}else {
				matrice[i][j] = ' ';
			}
		}
	}
}