#include "Formateur.h"

Formateur::Formateur(int id, string nom):Utilisateur(id,nom)
{
	this->nbCoursCrees = 0;
}

void Formateur::publierCours()
{
	this->nbCoursCrees++;
}

void Formateur::afficherActivite()
{
	cout << "Nombre de cours crees : "
		<< nbCoursCrees << endl;
}


void Formateur::afficherRole()
{
	cout << "je suis un formateur " << endl;
}

Formateur::~Formateur()
{
	cout << "Destructeur de la classe Formateur" << endl;
}

