#include "Compte.h"
using namespace bank;
int Compte::count = 0;

Compte::Compte(double sol, string d,Date* c):solde(sol),devise(d),createdon(c)
{
	count++;
	this->NumCompte = count;
	cout << "call for compte construtor" << endl;
}

void Compte::afficher() const
{
	
	cout << "num_copmte:" << this->NumCompte<<endl;
	cout << "solde:" << this->solde<<endl;
	cout << "devise:" << this->devise<<endl;
	cout << "date creation:" << this->createdon << endl;
}

void bank::Compte::debuter(double montant)
{
}

void bank::Compte::crediter(double montant)
{
}

bank::Compte::~Compte()
{
}
