#pragma once
#include "Compte.h"
using namespace bank;
class Compte_courant :public Compte
{
private:
	float plafond;
public:
	Compte_courant(double, string, Date*, float);
	void afficher() const;
	~Compte_courant();
};

