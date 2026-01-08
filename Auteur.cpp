#include "Auteur.h"

Auteur::Auteur(int i, std::string n, std::string p, Date d)
    : id(i), nom(n), prenom(p), dateNaissance(d) {}

std::string Auteur::getNomComplet() const {
    return prenom + " " + nom;
}
