#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

int main() {
    srand(time(NULL));


    int choix_difficulte;
    int max_nombre;
    int max_essais;

    printf("=== JEU DU JUSTE PRIX EN C ===\n");
    printf("Choisissez votre niveau de difficulte :\n");
    printf("1. Facile (1 a 100) avec 8 essais !\n");
    printf("2. Moyen (1 a 500) avec 9 essais !\n");
    printf("3. Difficile (1 a 1000) avec 10 essais !\n");
    printf("Votre choix (1, 2 ou 3) : ");

    while (scanf("%d", &choix_difficulte) != 1 || choix_difficulte <1 || choix_difficulte > 3) {
        printf( " ERREUR, Choisissez votre diffultée parmis les 3 niveaux proposé qui sont 1, 2 et 3 ");
        while (getchar() != '\n'); // POur vider le buffer
    }

    switch (choix_difficulte) {
        case 1:
            max_nombre = 100;
            max_essais = 8;
            printf("\nMode FACILE : Vous allez devoir trouver le bon nombre qui se situe entre 1 et 100 en moins de 8 essais !\n");
            break;
        case 2:
            max_nombre = 500;
            max_essais = 9;
            printf("\nMode NORMAL : Vous allez devoir trouver le bon nombre qui se situe entre 1 et 500 en moins de 9 essais !\n");
            break;
        case 3:
            max_nombre = 1000;
            max_essais = 10;
            printf("\nMode DIFFICILE : Vous allez devoir trouver le bon nombre qui se trouve entre 1 et 1000 en moins de 10 essais. Bon courage !\n");
            break;
    }

    // 2. Générer le nombre secret selon la difficulté choisie
    int nombre_deviner = rand() % max_nombre + 1;
    // 3. Déclarer les variables nécessaires :
    int nombre_propose;
    int nombre_essais = 0;



    // 4. Boucle principale :
    do {
        int saisie_valide = 0;
        while (!saisie_valide) {

            // Vérifier si scanf a réussi à lire un entier
            if (scanf("%d", &nombre_propose) == 1) {
                // Vérifier si le nombre est dans la plage valide
                if (nombre_propose >= 1 && nombre_propose <= max_nombre) {
                    saisie_valide = 1; // Saisie correcte
                } else {
                    printf("Erreur : Le nombre doit etre compris entre 1 et %d !\n", max_nombre);
                }
            } else {
                printf("Erreur : Veuillez entrer un nombre entier valide !\n");
                // Vider le buffer d'entrée pour éliminer les caractères invalides
                while (getchar() != '\n');
            }
        }

        //    - incrémenter le compteur d'essais (seulement après une saisie valide)
        nombre_essais++;
        int essais_restants = max_essais - nombre_essais;
        if ( essais_restants == 0 && nombre_propose != nombre_deviner) {
            printf("\nDommage ! Vous avez epuise vos %d essais.\n", max_essais);
            printf("Le nombre secret etait : %d\n", nombre_deviner);
            break;
        }

        //    - comparer la proposition avec le nombre secret :
        if (nombre_propose < nombre_deviner) {
            printf("C'est plus grand que %d !\n", nombre_propose);
            printf("Il vous reste %d essais ! \n", essais_restants );

        } else if (nombre_propose > nombre_deviner) {
            printf("C'est plus petit que %d !\n", nombre_propose);
            printf("Il vous reste %d essais ! \n", essais_restants );

        } else {
            printf("Bravo ! Vous avez trouve le juste prix en %d essais !\n", nombre_essais);
        }

    } while (nombre_deviner != nombre_propose );

    // 5. Retourner 0 pour indiquer que le programme s'est bien terminé
    return 0;

}