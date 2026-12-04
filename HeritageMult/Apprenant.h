#pragma once
#include "Utilisateur.h"
class Apprenant :
   virtual public Utilisateur
{
protected:
	int nbCours;
public:
	Apprenant(int id, string nom);
	void suivreCours();
	void afficherActivite();
	void afficherRole() override;
	~Apprenant();
	
};

