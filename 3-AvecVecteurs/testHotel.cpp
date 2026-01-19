

#include <iostream>
#include "hotel.h"
#include "chambre.h"

using namespace std;

std::vector<CChambre> chambres;


int main()
{
    cout << "=== TEST : COMPOSITION AVEC VECTOR ===" << endl;

    CHotel hotel(5, 3);  // 5 chambres, 3 étoiles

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
