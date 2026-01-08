#ifndef DATE_H
#define DATE_H

class Date {
private:
    int jour;
    int mois;
    int annee;

    bool estValide() const;

public:
    Date(int j = 1, int m = 1, int a = 2000);

    int getJour() const;
    int getMois() const;
    int getAnnee() const;

    void afficher() const;
};

#endif
