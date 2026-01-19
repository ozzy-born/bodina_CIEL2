#include <iostream>
#include "hotel.h"
#define CAPACITE_MAX 99

using namespace std;

CChambre chambres[CAPACITE_MAX];


int main()
{
    cout << "=== TEST : COMPOSITION AVEC TABLEAU STATIQUE ===" << endl;

    CHotel hotel;

    hotel.afficher();

    int ch1 = hotel.reserverChambre();
    int ch2 = hotel.reserverChambre();

    cout << "Chambres reservees : " << ch1 << " et " << ch2 << endl;

    hotel.libererChambre(ch1);
    cout << "Chambre " << ch1 << " liberee" << endl;

    int ch3 = hotel.reserverChambre();
    cout << "Nouvelle reservation : chambre " << ch3 << endl;

    return 0;
}
