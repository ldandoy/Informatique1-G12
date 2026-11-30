/*
Exercice 3 : le bulletin (tableau à deux dimensions)

On a les notes de 3 élèves dans 4 matières (maths, physique, info, anglais). Afficher le 
tableau proprement, puis la moyenne de chaque élève et la moyenne de chaque matière.
*/

#include <stdio.h>

#define NB_NOTES 3
#define NB_MATIERES 4

int main() {
	float moyenne_matieres[NB_MATIERES]={0,0,0,0};
	float moyenne_notes[NB_NOTES]={0,0,0};
	float tab_notes[NB_MATIERES][NB_NOTES] = {
		{1,2,3},
		{4,5,6},
		{7,8,9},
		{10,11,12}
	};

	for (int i=0; i<NB_MATIERES; i++) {
		for(int j=0; j<NB_NOTES; j++) {
			printf("%.2f\t", tab_notes[i][j]);
			moyenne_matieres[i] += tab_notes[i][j];
			moyenne_notes[j] += tab_notes[i][j];
		}
		printf("\n");
	}

	printf("\n");

	printf("Moyenne par matière:\n %.2f\t%.2f\t%.2f\t%.2f\n",
		moyenne_matieres[0] / NB_NOTES,
		moyenne_matieres[1] / NB_NOTES,
		moyenne_matieres[2] / NB_NOTES,
		moyenne_matieres[3] / NB_NOTES
	);

	printf("\n");

	printf("Moyenne par élèves:\n %.2f\t%.2f\t%.2f\n",
		moyenne_notes[0] / NB_MATIERES,
		moyenne_notes[1] / NB_MATIERES,
		moyenne_notes[2] / NB_MATIERES
	);
	
	return 0;
}