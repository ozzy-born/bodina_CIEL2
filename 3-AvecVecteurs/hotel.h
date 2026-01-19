#ifndef CHOTEL_H
#define CHOTEL_H

#include <vector>
#include "chambre.h"

class CHotel
{
public:
    CHotel(int capacite = 10, int etoiles = 3);

    void afficher() const;
    int reserverChambre();
    bool libererChambre(int numero);
    void gagnerEtoile();
    void perdreEtoile();

private:
    int NbEtoiles;
    std::vector<CChambre> chambres;  // COMPOSITION
};

#endif
