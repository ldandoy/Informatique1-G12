/*

Exercice 1 : les notes de la classe (tableau simple)

Demander 5 notes à l'utilisateur et les ranger dans un tableau. Afficher la moyenne, 
puis le nombre de notes au-dessus de cette moyenne.

*/

#include <stdio.h>

#define NB_NOTES 5

int main() {
    float tab_notes[NB_NOTES];
    float moyenne=0;
    int nb_supp = 0;

    for(int i=0; i<NB_NOTES; i++) {
        printf("Note %d:", i+1);
        scanf("%f", &tab_notes[i]);
        moyenne += tab_notes[i];
    }

    moyenne = moyenne / NB_NOTES;
    printf("%.2f\n", moyenne);

    for(int j=0; j<NB_NOTES; j++) {
        if (tab_notes[j] > moyenne) {
            nb_supp++;
        }
    }

    printf("Nombre de note au dessus de la moyenne: %d", nb_supp);

    return 0;
}