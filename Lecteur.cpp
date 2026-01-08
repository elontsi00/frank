#include "Lecteur.h"
#include <iostream>
using namespace std;

Lecteur::Lecteur(string i, string n, string p)
    : id(i), nom(n), prenom(p) {}

string Lecteur::getId() const {
    return id;
}

void Lecteur::emprunterLivre(string isbn) {
    livresEmpruntes.push_back(isbn);
}

void Lecteur::afficher() const {
    cout << prenom << " " << nom << " (" << id << ")" << endl;
    cout << "Livres empruntes :" << endl;
    for (string isbn : livresEmpruntes)
        cout << "- " << isbn << endl;
}
