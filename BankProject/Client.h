#pragma once
#include "Compte.h"
#include "Date.h"
#include <iostream>
using namespace std;

namespace Bank {
	class Client
	{

	private:
		static int idcount; // compteur statique pour attribuer des numéros uniques aux clients 
		static int nbinstances; // compteur statique pour suivre le nombre d'instances de Client créées
		int numClient;
		string nom;
		string prenom;
		string CIN;
		Compte* compte;
		Date* dateNaissance;
		Client(string n, string p, string cin, Compte* c, Date* d);
	public:
		static Client creator(string, string, string, Compte*, Date*);
		void afficher() const;
		~Client();

	};
}


