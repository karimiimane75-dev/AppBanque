#pragma once
#include<iostream>
#include<string>
#include"Date.h"
using namespace std;
namespace bank {
	class Compte
	{
	private:
		static int count;
		int NumCompte;
		double solde;
		string devise;
		Date* createdon;
	public:
		Compte(double, string, Date*);
		void afficher() const;
		void debuter(double montant);
		void crediter(double montant);
		~Compte();
	};
}
