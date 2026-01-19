///////////////////////////////////////////////////////////
//  CHotel.h
//  Implementation of the Class CHotel
//  Created on:      08-janv.-2026 11:26:19
//  Original author: Olivier
///////////////////////////////////////////////////////////

#if !defined(EA_E828E81C_0C54_4899_92E8_6B88E17580AA__INCLUDED_)
#define EA_E828E81C_0C54_4899_92E8_6B88E17580AA__INCLUDED_

#include "chambre.h"

class CHotel
{

public:
	CHotel();
	virtual ~CHotel();
	CChambre *m_CChambre;

	void afficher();
	void gagnerEtoile();
	bool libererChambre(int numero);
	void perdreEtoile();
	int reserverChambre();

private:
	int Capacite;
	int NbEtoiles;

};
#endif // !defined(EA_E828E81C_0C54_4899_92E8_6B88E17580AA__INCLUDED_)
