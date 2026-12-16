#include <stdio.h>
#include <stdlib.h>

int main(void) {
    double a, b;
    char operateur;
    int premierCalcul = 1;

    while (1) {
        if (premierCalcul) {
            printf("Entrez un calcul (ex. 5 * 2) : ");
            premierCalcul = 0;
        } else {
            printf("Entrez un calcul : ");
        }

        if (scanf("%lf %c %lf", &a, &operateur, &b) != 3) {
            printf("Entrée invalide.\n");
            return 1;
        }

        switch (operateur) {
            case '+':
                printf("Résultat : %.2f\n", a + b);
                break;
            case '-':
                printf("Résultat : %.2f\n", a - b);
                break;
            case '*':
                printf("Résultat : %.2f\n", a * b);
                break;
            case '/':
                if (b == 0) {
                    printf("Erreur : division par zéro.\n");
                } else {
                    printf("Résultat : %.2f\n", a / b);
                }
                break;
            default:
                printf("Opérateur inconnu.\n");
                break;
        }
    }
}
