#include "Livre.h"
#include <iostream>
using namespace std;

Livre::Livre(string t, Auteur a, string l, string g, Date d, string i)
    : titre(t), auteur(a), langue(l), genre(g),
      datePublication(d), isbn(i), disponible(true) {}

string Livre::getTitre() const { return titre; }
string Livre::getISBN() const { return isbn; }
bool Livre::estDisponible() const { return disponible; }

void Livre::emprunter(string idLecteur) {
    if (disponible) {
        disponible = false;
        anciensEmprunteurs.push_back(idLecteur);
    } else {
        cout << "Livre deja emprunte" << endl;
    }
}

void Livre::retourner() {
    disponible = true;
}

void Livre::afficher() const {
    cout << "Titre : " << titre << endl;
    cout << "Auteur : " << auteur.getNomComplet() << endl;
    cout << "ISBN : " << isbn << endl;
    cout << "Disponible : " << (disponible ? "Oui" : "Non") << endl;
}

