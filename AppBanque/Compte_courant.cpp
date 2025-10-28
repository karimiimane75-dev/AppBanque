#include "Compte_courant.h"
#include"Compte.h"
using namespace std;
using namespace bank;
Compte_courant::Compte_courant(double s, string d, Date* c, float p):Compte(s,d,c)
{
	this->plafond = p;

}

void Compte_courant::afficher() const
{
	cout << "*****info compte courant******" << endl;
	Compte::afficher();
	cout << "plafond:" << this->plafond;
}

Compte_courant::~Compte_courant()
{
	cout << "call for Compte_courant destrictor" << endl;
}
