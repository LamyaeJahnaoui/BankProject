#pragma once
using namespace std;
#include <iostream>
//class date coud be used for other fields don't include it to the namespace 

class Date
{
private:
	int jour;
	int mois;
	int annee;
public:
	Date();
	Date(int, int, int);
	void afficher() const;

};



