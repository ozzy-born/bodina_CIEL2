#include "chambre.h"

CChambre::CChambre()
{
    disponible = true;
    numero = 0;
}

CChambre::~CChambre()
{
    // Rien de particulier ici
}

void CChambre::reserver()
{
    disponible = false;
}

void CChambre::liberer()
{
    disponible = true;
}
