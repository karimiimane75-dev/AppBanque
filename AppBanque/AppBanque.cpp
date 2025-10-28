// AppBanque.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include"Date.h"
#include"Compte.h"
#include"Client.h"
using namespace std;
using namespace bank;
int main()
{
    Date* d1=new Date(12,5,2001);
    Date *createdon1=new Date(13, 5, 2025);
    Compte c1(10000, "MAD", createdon1);
    Client cli("karimi", "imane", "N23456", d1, &c1);
    cli.afficher();

    delete createdon1;
    delete d1;
    
    
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
