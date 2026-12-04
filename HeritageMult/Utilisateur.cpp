#include "Utilisateur.h"

Utilisateur::Utilisateur(int id, string nom)
{
	this->id = id;
	this->nom = nom;
}

void Utilisateur::afficherProfil()
{
	cout << "ID: " << this->id << endl;
	cout << "Nom: " << this->nom << endl;
}

Utilisateur::~Utilisateur()
{
	cout << "Destructeur de la classe Utilisateur" << endl;
}
