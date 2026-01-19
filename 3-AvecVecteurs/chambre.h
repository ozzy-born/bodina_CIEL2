///////////////////////////////////////////////////////////
//  CChambre.h
//  Implementation of the Class CChambre
//  Created on:      08-janv.-2026 11:26:27
//  Original author: Olivier
///////////////////////////////////////////////////////////

#if !defined(EA_A56487AB_6B62_4372_B53D_3110A1ABC1A0__INCLUDED_)
#define EA_A56487AB_6B62_4372_B53D_3110A1ABC1A0__INCLUDED_

class CChambre
{

public:
	CChambre(int num,bool dispo=true);
	virtual ~CChambre();

	void liberer();
	void reserver();

	int getNumero() const;
	bool estDisponible() const;

private:
	bool disponible;
	int numero;

};
#endif // !defined(EA_A56487AB_6B62_4372_B53D_3110A1ABC1A0__INCLUDED_)
