#include "Date.h"
#include <iostream>
Date::Date() : jour(1), mois(1), annee(2000) {
}

Date::Date(int j, int m, int a) : jour(j), mois(m), annee(a) {
}
void Date::afficher() const {
	std::cout << this->jour << "/" << this->mois << "/" << this->annee << std::endl;
}
