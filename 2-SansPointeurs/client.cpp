#include "Client.h"
#include <iostream>

using namespace std;

CClient::CClient()
{
   
}

CClient::~CClient()
{
    // Le client ne détruit PAS l'hôtel
}

void CClient::Mail()
{
    cout << "Envoi d'un mail au client " << Nom << endl;
}
