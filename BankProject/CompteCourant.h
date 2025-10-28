#pragma once
#include "Compte.h"
using namespace Bank;
class Compte_Courant :public Compte
{
private:
	float plafond;
public:
	Compte_Courant(string, double, Date*, float);
	void afficher() const;
	void debiter(double);
	~Compte_Courant();
};
