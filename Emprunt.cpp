#include "Emprunt.h"
#include <iostream>
using namespace std;

Emprunt::Emprunt(Date d, string isbn, string id)
    : dateEmprunt(d), isbnLivre(isbn), idLecteur(id) {}

string Emprunt::getISBN() const { return isbnLivre; }
string Emprunt::getIdLecteur() const { return idLecteur; }

void Emprunt::afficher() const {
    cout << "Livre : " << isbnLivre
         << "  Lecteur : " << idLecteur
         << "  Date : ";
    
}
