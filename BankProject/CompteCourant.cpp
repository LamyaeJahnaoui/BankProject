#include "CompteCourant.h"
#include"Compte.h"
using namespace std;
using namespace Bank;

Compte_Courant::Compte_Courant(string d, double s, Date* c, float p) :Compte(d, s, c)
{
	this->plafond = p;

}

void Compte_Courant::afficher() const
{
	cout << "*****info compte courant******" << endl;
	Compte::afficher();
	cout << "plafond:" << this->plafond;
}

void Compte_Courant::debiter(double montant)
{
	if (montant > 0 && montant <= solde + plafond)
		solde -= montant;
	else
		cout << "Débit refusé : dépasse le plafond autorisé." << endl;
}

Compte_Courant::~Compte_Courant()
{
	cout << "call for Compte_courant destrictor" << endl;
}
