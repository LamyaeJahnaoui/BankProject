#include "Client.h"
using namespace Bank;
int Client::idcount = 0; //initialisation du compteur statique
int Client::nbinstances = 0;// initialisation du compteur d'instances


Client::Client(string n, string p, string cin, Compte* c, Date* d) :compte(c)
{
	nbinstances++;
	idcount++;
	this->numClient = idcount;
	this->nom = n;
	this->prenom = p;
	this->CIN = cin;
	this->dateNaissance = d;
}

Client Client::creator(string n, string p, string cin, Compte* c, Date* d)
{
	if (nbinstances < 3) { // limit to 3 clients{
		return Client(n, p, cin, c, d);
	}
	else {
		cout << "impossible limit c'est 3 client" << endl;
		exit;
	}
}


void Client::afficher() const
{
	cout << "---Affichage du client---" << endl;
	cout << "Num du client:" << this->numClient << endl;
	cout << "Nom du client:" << this->nom << endl;
	cout << "Prenom du client:" << this->prenom << endl;
	cout << "CIN du client:" << this->CIN << endl;
	cout << "Date de naisssance :";
	dateNaissance->afficher();
	cout << "Compte:";
	compte->afficher();
}

Client::~Client()
{
	nbinstances--;
	cout << "call client destructor" << endl;
}
