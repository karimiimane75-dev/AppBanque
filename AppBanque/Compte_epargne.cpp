#include "Compte_epargne.h"
#include<iostream>
#include"Compte.h"
using namespace bank;
using namespace std;
Compte_epargne::Compte_epargne(double s, string d, Date* c, float t):Compte(s,d,c)
{
	this->Taux_interet = t;
}
void Compte_epargne::afficher() const
{
	cout << "*****info compte courant******" << endl;
	Compte::afficher();
	cout << "taux_interet:" << this->Taux_interet << endl;
}
void Compte_epargne::debuter(double montant)
{

}

Compte_epargne::~Compte_epargne()
{
	cout << "call for Compte_epargne destrictor" << endl;
}
