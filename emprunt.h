#ifndef EMPRUNT_H
#define EMPRUNT_H

#include <string>
#include "Date.h"

class Emprunt {
private:
    Date dateEmprunt;
    std::string isbnLivre;
    std::string idLecteur;

public:
    Emprunt(Date d, std::string isbn, std::string id);

    std::string getISBN() const;
    std::string getIdLecteur() const;

    void afficher() const;
};

#endif
