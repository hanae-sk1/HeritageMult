#pragma once
#include "Formateur.h"
#include "Apprenant.h"

class FormateurApprenant :public Formateur, public Apprenant
{
public:
	FormateurApprenant(int id, string nom);
	
	void afficherRole() override;
	
	~FormateurApprenant();
	
};

