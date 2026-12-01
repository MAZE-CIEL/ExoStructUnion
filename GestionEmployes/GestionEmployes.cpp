#include <iostream>
using namespace std;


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



void saisirEmploye(Employe* e) {
    cout << "Nom : ";
    cin >> e->nom;

    cout << "Prenom : ";
    cin >> e->prenom;

    cout << "Date d'embauche (JJ MM AAAA) : ";
    cin >> e->dateEmbauche.jour >> e->dateEmbauche.mois >> e->dateEmbauche.annee;

    cout << "Date de prise de fonction (JJ MM AAAA) : ";
    cin >> e->datePriseFonction.jour >> e->datePriseFonction.mois >> e->datePriseFonction.annee;
}


void afficherEmploye(Employe e) {
    cout << "\n--- Fiche Employe ---" << endl;
    cout << "Nom : " << e.nom << endl;
    cout << "Prenom : " << e.prenom << endl;
    cout << "Date d'embauche : " << e.dateEmbauche.jour << "/" << e.dateEmbauche.mois << "/" << e.dateEmbauche.annee << endl;
    cout << "Prise de fonction : " << e.datePriseFonction.jour << "/" << e.datePriseFonction.mois << "/" << e.datePriseFonction.annee << endl;
}


int main() {
    Employe emp;

    saisirEmploye(&emp);
    afficherEmploye(emp);

    return 0;
}
