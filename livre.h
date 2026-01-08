#ifndef LIVRE_H
#define LIVRE_H

#include <string>
#include <vector>
#include "Auteur.h"
#include "Date.h"

class Livre {
private:
    std::string titre;
    Auteur auteur;
    std::string langue;
    std::string genre;
    Date datePublication;
    std::string isbn;
    std::vector<std::string> anciensEmprunteurs;
    bool disponible;

public:
    Livre(std::string t, Auteur a, std::string l,
          std::string g, Date d, std::string isbn);

    std::string getTitre() const;
    std::string getISBN() const;
    bool estDisponible() const;

    void emprunter(std::string idLecteur);
    void retourner();
    void afficher() const;
};

#endif

