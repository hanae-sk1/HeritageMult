#pragma once
#include "Utilisateur.h"
class Formateur :
   virtual public Utilisateur
{
protected:
	int nbCoursCrees;
public:
	Formateur(int id, string nom);
    void publierCours();
    void afficherActivite();
	void afficherRole() override;
	~Formateur();


};

