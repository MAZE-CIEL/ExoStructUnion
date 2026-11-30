// Transgerbeur.cpp

#include <iostream>
#include <cstring>

using namespace std;

enum EEtat { vide, palette, rouleau };

struct SPalette {
    int poids;
    char Reference[20];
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
    int px, py;
    EEtat etat;
    UContenu contenu;
};

int main()
{
    SRouleau ro1 = { 10.5f, 552 };

    SPalette pa1;
    pa1.poids = 101;
    strcpy_s(pa1.Reference, 20, "ref1");

    EEtat etatC1 = EEtat::vide;

    UContenu cont = { pa1 };
    cont.rouleauCasier = ro1;

    SCasier c1;
    c1.contenu = cont;
    c1.etat = rouleau;
    c1.px = 2;
    c1.py = 3;

    c1.contenu.rouleauCasier.numero = 322;

    SCasier c2 = { 2,3,palette, {20.5,"ref2"} };

    SCasier tabCasier[9] ;
    tabCasier[0] = c1;
   

    cout << "Taille de char :" << sizeof(char) << endl;
    cout << "Taille de int :" << sizeof(int) << endl;
    cout << "Taille de float:" << sizeof(float) << endl;
    cout << "Taille de SPalette :" << sizeof(SPalette) << endl;
    cout << "Taille de SRouleau :" << sizeof(SRouleau) << endl;
    cout << "Taille de UContenu :" << sizeof(UContenu) << endl;
    cout << "Taille de SCasier :" << sizeof(SCasier) << endl;
    cout << "Taille de tabCasier :" << sizeof(tabCasier) << endl;



    return EXIT_SUCCESS;
}

