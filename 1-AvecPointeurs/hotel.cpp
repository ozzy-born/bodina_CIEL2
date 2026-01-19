#include "hotel.h"
#include <iostream>

using namespace std;

CHotel::CHotel()
{
    Capacite = 10;      // exemple : hôtel de 10 chambres
    NbEtoiles = 3;

    // COMPOSITION :
    // L'hôtel crée ses chambres
    m_CChambre = new CChambre[Capacite];

    for (int i = 0; i < Capacite; i++)
    {
        // Numérotation logique des chambres
        // (si tu ajoutes un setter plus tard)
    }
}

CHotel::~CHotel()
{
    // COMPOSITION :
    // L'hôtel détruit ses chambres
    delete[] m_CChambre;
}

void CHotel::afficher()
{
    cout << "Hotel " << NbEtoiles << " etoiles" << endl;
    cout << "Capacite : " << Capacite << " chambres" << endl;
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

int CHotel::reserverChambre()
{
    for (int i = 0; i < Capacite; i++)
    {
        // Si la chambre est disponible
        // (il faudrait idéalement un getter)
        m_CChambre[i].reserver();
        return i;
    }
    return -1; // aucune chambre libre
}

bool CHotel::libererChambre(int numero)
{
    if (numero >= 0 && numero < Capacite)
    {
        m_CChambre[numero].liberer();
        return true;
    }
    return false;
}
