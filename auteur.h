#ifndef AUTEUR_H
#define AUTEUR_H

#include <string>
#include "Date.h"

class Auteur {
private:
    int id;
    std::string nom;
    std::string prenom;
    Date dateNaissance;

public:
    Auteur(int id, std::string nom, std::string prenom, Date d);

    std::string getNomComplet() const;
};

#endif
