#include "chambre.h"

CChambre::CChambre(int num)
{
    disponible = true;
    numero = num;
}

CChambre::~CChambre()
{
    
}

void CChambre::reserver()
{
    disponible = false;
}

void CChambre::liberer()
{
    disponible = true;    
}

bool CChambre::estDisponible() const
{
    return disponible;
}

int CChambre::getNumero() const
{
    return numero;
}

void CChambre::setNumero(int num)
{
    numero = num;
}
