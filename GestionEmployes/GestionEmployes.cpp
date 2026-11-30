// GestionEmployes.cpp 


#include <iostream>
using namespace std;


#include <stdio.h>

    typedef struct {
        int jour;
        int mois;
        int annee;
    } Date;

    typedef struct {
        char nom[50];
        char prenom[50];
        Date dateEmbauche;
        Date datePriseFonction;
    } Employe;

    int main() {
        // Déclaration et initialisation directe
        Employe emp1 = {
            "Dupont",
            "Jean",
            {15, 3, 2022},
            {1, 4, 2022}
        };

        printf("Test initialisation : %s %s\n", emp1.prenom, emp1.nom);
        return 0;
    }



