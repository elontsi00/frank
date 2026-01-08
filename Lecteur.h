#ifndef LECTEUR_H
#define LECTEUR_H

#include <string>
#include <vector>

class Lecteur {
private:
    std::string id;
    std::string nom;
    std::string prenom;
    std::vector<std::string> livresEmpruntes;

public:
    Lecteur(std::string id, std::string nom, std::string prenom);

    std::string getId() const;
    void emprunterLivre(std::string isbn);
    void afficher() const;
};

#endif
