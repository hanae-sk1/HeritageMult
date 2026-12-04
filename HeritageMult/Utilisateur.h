#pragma once
#include<iostream>
using namespace std;

class Utilisateur
{
protected:
	int id;
	string nom;
public:
	Utilisateur(int id,string nom);
	void afficherProfil();
	virtual void afficherRole() = 0;
	virtual ~Utilisateur();
};

