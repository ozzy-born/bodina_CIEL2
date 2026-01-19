#include "chambre.h"

CChambre::CChambre(int num, bool dispo)
{
    disponible = dispo;
    numero = num;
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

int CChambre::getNumero() const
{
    return numero;
}   

bool CChambre::estDisponible() const
{
    return disponible;
}   
