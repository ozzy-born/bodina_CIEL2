#include "hotel.h"
#include <iostream>

using namespace std;

CHotel::CHotel()
{
    NbEtoiles = 3;
    Capacite = CAPACITE_MAX;

    // Initialisation des chambres
    for (int i = 0; i < Capacite; i++)
    {
        chambres[i].setNumero(i + 1);
    }
}

void CHotel::afficher()
{
    cout << "Hotel " << NbEtoiles << " etoiles" << endl;
    cout << "Nombre de chambres : " << Capacite << endl;
}

int CHotel::reserverChambre()
{
    for (int i = 0; i < Capacite; i++)
    {
        if (chambres[i].estDisponible())
        {
            chambres[i].reserver();
            return chambres[i].getNumero();
        }
    }
    return -1; // aucune chambre disponible
}

bool CHotel::libererChambre(int numero)
{
    for (int i = 0; i < Capacite; i++)
    {
        if (chambres[i].getNumero() == numero)
        {
            chambres[i].liberer();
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
