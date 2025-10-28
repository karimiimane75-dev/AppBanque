#pragma once
#include<iostream>
#include<string>
using namespace std;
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

