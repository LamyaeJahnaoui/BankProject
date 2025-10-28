#pragma once
#include <iostream>
#include "Date.h"
using namespace std;
namespace Bank {
	class Compte
	{
	protected:
		double solde;
	private:
		int static  count;
		int Numcompte;  //unique et not null
		string devise;
		Date* createdon;
	public:
		Compte(string, double, Date*);
		void afficher() const;
		void debiter(double montant);
		void crediter(double montant);
		~Compte();
	};

}


