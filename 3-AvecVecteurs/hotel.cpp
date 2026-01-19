#include "hotel.h"
#include <iostream>

using namespace std;

CHotel::CHotel(int capacite, int etoiles)
{
    NbEtoiles = etoiles;

    // Création des chambres (COMPOSITION)
    for (int i = 1; i <= capacite; i++)
    {
        chambres.push_back(CChambre(i));
    }
}

void CHotel::afficher() const
{
    cout << "Hotel " << NbEtoiles << " etoiles" << endl;
    cout << "Nombre de chambres : " << chambres.size() << endl;
}

int CHotel::reserverChambre()
{
    for (auto& chambre : chambres)
    {
        if (chambre.estDisponible())
        {
            chambre.reserver();
            return chambre.getNumero();
        }
    }
    return -1; // aucune chambre libre
}

bool CHotel::libererChambre(int numero)
{
    for (auto& chambre : chambres)
    {
        if (chambre.getNumero() == numero)
        {
            chambre.liberer();
            return true;
        }
    }
    return false;
}

void CHotel::gagnerEtoile()
{
    if (NbEtoiles < 5)
        NbEtoiles++;
}

void CHotel::perdreEtoile()
{
    if (NbEtoiles > 1)
        NbEtoiles--;
}
