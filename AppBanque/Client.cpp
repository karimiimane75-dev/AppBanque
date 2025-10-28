#include "Client.h"
#include"Date.h"
#include"Compte.h"
#include<iostream>
#include<string>
using namespace std;
using namespace bank;
int Client::count = 0;
Client::Client(string n, string p, string cin, Date* date, Compte* com):nom(n),prenom(p), cin(cin), date_naissance(date),compte(com)
{ 
	count++;
	this->numCli = count;
	cout << "call for client constructor" << endl;
}

void Client::afficher() const
{
	cout << "******info client******" << endl;
	cout << "numCleint:" << this->numCli << endl;
	cout << "nom:" << this->nom << endl;
	cout << "prenom:" << this->prenom << endl;
	cout << "cin:" << this->cin << endl;
	this->date_naissance->afficher();
	this->compte->afficher();
	

}

Client::~Client()
{
	cout << "call for client destructor" << endl;
}
