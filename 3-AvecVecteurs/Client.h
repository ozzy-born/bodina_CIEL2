///////////////////////////////////////////////////////////
//  Client.h
//  Implementation of the Class CClient
//  Created on:      08-janv.-2026 11:26:36
//  Original author: Olivier
///////////////////////////////////////////////////////////

#if !defined(EA_12D28B6E_0EBF_4bcc_AE21_C1976D0D81C9__INCLUDED_)
#define EA_12D28B6E_0EBF_4bcc_AE21_C1976D0D81C9__INCLUDED_

#include "hotel.h"
#include <string>
using namespace std;

class CClient
{

public:
	CClient();
	virtual ~CClient();
	CHotel *m_client;

	void Mail();

private:
	string Nom;
	string Telephone;

};
#endif // !defined(EA_12D28B6E_0EBF_4bcc_AE21_C1976D0D81C9__INCLUDED_)
