// Transgerbeur.cpp

#include <iostream>
using namespace std;

enum EEtat { vide, palette, rouleau };

struct SPalette {
    int poids;
    char* Reference;
};

struct SRouleau {
    float longueur;
    int numero;
};

union UContenu {
    SPalette paletteCasier;
    SRouleau rouleauCasier;
};

struct SCasier {
    int px;
    int py;
    EEtat etat;
    UContenu contenu;
};

int main()
{
    int px;
    int py;
    int poids;
    char* Reference;
    float longueur;
    int numero;

    EEtat etat;
    SPalette paletteCasier;
    SRouleau rouleauCasier;
    UContenu contenu;
    SCasier casier;
    SCasier tabCasier[9];

    cout << "Hello World!\n";
    return 0;
}
