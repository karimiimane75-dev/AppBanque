#pragma once
#include "Compte.h"
using namespace bank;
class Compte_epargne :public Compte
{
private:
	float Taux_interet;
public:
	Compte_epargne(double, string, Date*, float);
	void afficher() const;
	void debuter(double);
	~Compte_epargne();
};
