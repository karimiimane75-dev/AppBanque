#include "Date.h"
Date::Date()
{
	this->jour = 01;
	this->mois = 01;
	this->annee = 2000; 
}
Date::Date(int j,int m, int a) :jour(j),mois(m),annee(a)
{
	cout << "call for date constructor" << endl;
}
void Date::afficher() const
{
	cout <<"date_naissane:" << this->mois << " / " << this->jour << " / " << this->annee << endl;
	
}
