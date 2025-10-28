#include "CompteEpargne.h"
#include<iostream>
#include"Compte.h"
using namespace Bank;
using namespace std;
Compte_epargne::Compte_epargne(double s, string d, Date* c, float t) :Compte(d, s, c)
{
	this->Taux_interet = t;
}
void Compte_epargne::afficher() const
{
	cout << "*****info compte courant******" << endl;
	Compte::afficher();
	cout << "taux_interet:" << this->Taux_interet << endl;
}
void Compte_epargne::debiter(double montant)
{
	if (montant > 0 && montant <= solde) // si solde est privé, tu peux le passer en protected
		solde -= montant;
	else
		cout << "Débit refusé : montant trop élevé." << endl;
}


Compte_epargne::~Compte_epargne()
{
	cout << "call for Compte_epargne destrictor" << endl;
}
