#pragma once
#include"Date.h"
#include"Compte.h"
#include<iostream>
#include<string>
using namespace std;
namespace bank {
	class Client
	{
	private:
		static int count;
		int numCli;
		string nom;
		string prenom;
		string cin;
		Date *date_naissance;
		Compte* compte;

	public:
		Client(string, string, string, Date*, Compte);
		void afficher() const;
		~Client();
	};

}