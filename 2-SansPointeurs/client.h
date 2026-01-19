#ifndef CCLIENT_H
#define CCLIENT_H

#include "hotel.h"
#include <string>

using namespace std;

class CClient
{
public:
    CClient();
    ~CClient();
    void Mail();

private:
    string Nom;
    string Telephone;
};

#endif
