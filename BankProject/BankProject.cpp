#include <iostream>
#include "CompteCourant.h"
#include "CompteEpargne.h"
#include "Date.h" 

using namespace std;
using namespace Bank;

void main() {
    Date* d1 = new Date(28, 10, 2025);
    Date* d2 = new Date(15, 5, 2024);

    // Création d’un compte courant
    Compte_Courant cc("EUR", 1000, d1, 500);
    cc.afficher();
    cc.debiter(1200);
    cc.afficher();

    cout << endl;

    // Création d’un compte épargne
    Compte_epargne ce(2000, "USD", d2, 0.05f);
    ce.afficher();
    ce.debiter(500);
    ce.afficher();

    cout << endl;
    delete d1, d2;

}






/*
#include "Compte.h"
#include "Date.h"
#include "Client.h"
#include <iostream>
using namespace Bank;
using namespace std;


void main()
{
Date* d = new Date(22, 10, 2000);
Date* createdon = new Date(22, 10, 2025);
Compte* c1 = new Compte("MAD", 208000, createdon);
Compte* c2 = new Compte("MAD", 1007000, createdon);
Compte* c3 = new Compte("Euro", 50000, createdon);
//Compte* c4 = new Compte("dollar", 40000, createdon);
Client cl1 = Client::creator("Lilly", "Anderson", "BR1247", c1, d);
Client cl2 = Client::creator("Loki", "Winston", "BR4578", c2, d);
Client cl3 = Client::creator("Thor", "Winston", "BR4578", c3, d);
//Client cl4 = Client::creator("Mina", "Amina", "BR45745", c4, d);

cl3.afficher();
cl1.afficher();
cl2.afficher();
//cl4.afficher();

delete d;
delete c1, c2, c3; //c4;
delete createdon;}
*/