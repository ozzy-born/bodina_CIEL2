#include <iostream>
#include "hotel.h"


CChambre* m_CChambre;



using namespace std;

int main()
{
    cout << "=== TEST : COMPOSITION AVEC ALLOCATION DYNAMIQUE ===" << endl;

    CHotel hotel;

    hotel.afficher();

    int ch1 = hotel.reserverChambre();
    int ch2 = hotel.reserverChambre();

    cout << "Chambres reservees : " << ch1 << " et " << ch2 << endl;

    if (hotel.libererChambre(ch1))
        cout << "Chambre " << ch1 << " liberee" << endl;

    int ch3 = hotel.reserverChambre();
    cout << "Nouvelle reservation : chambre " << ch3 << endl;

    return 0;
}
