#include "Apprenant.h"


Apprenant::Apprenant(int id, string nom) : Utilisateur(id, nom)
{
	this->nbCours = 0;
}

void Apprenant::suivreCours()
{
	this->nbCours++;
}

void Apprenant::afficherActivite()
{
	cout << "Nombre de cours suivis : "
		<< this->nbCours << endl;
}

void Apprenant::afficherRole()
{
	cout << "Je suis un apprenant" << endl;
}

Apprenant::~Apprenant()
{
	cout << "Destructeur de la classe Apprenant" << endl;
}

