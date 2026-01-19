#ifndef CHOTEL_H
#define CHOTEL_H

#include "chambre.h"

class CHotel
{
public:
    static const int CAPACITE_MAX = 10;

    CHotel();
    void afficher();
    int reserverChambre();
    bool libererChambre(int numero);
    void gagnerEtoile();
    void perdreEtoile();

private:
    int NbEtoiles;
    int Capacite;
    CChambre chambres[CAPACITE_MAX];  // COMPOSITION
};

#endif
