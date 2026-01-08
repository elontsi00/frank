#include "Date.h"
#include <iostream>
using namespace std;

Date::Date(int j, int m, int a) : jour(j), mois(m), annee(a) {
    if (!estValide()) {
        cout << "Date invalide !" << endl;
        jour = mois = annee = 0;
    }
}

bool Date::estValide() const {
    if (annee < 0 || mois < 1 || mois > 12 || jour < 1 || jour > 31)
        return false;

    if ((mois == 4 || mois == 6 || mois == 9 || mois == 11) && jour > 30)
        return false;

    if (mois == 2) {
        bool bissextile = (annee % 4 == 0 && annee % 100 != 0) || (annee % 400 == 0);
        if ((bissextile && jour > 29) || (!bissextile && jour > 28))
            return false;
    }
    return true;
}

int Date::getJour() const { return jour; }
int Date::getMois() const { return mois; }
int Date::getAnnee() const { return annee; }

void Date::afficher() const {
    cout << jour << "/" << mois << "/" << annee << endl;
}

