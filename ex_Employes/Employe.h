#pragma once
#include<iostream>
using namespace std;
class Employe
{protected:
	string nom;
	int matricule;//cle primaire
	double indice_salarial;
	static double val_commun;
	static int count;

public:
	void afficher()const;
	double calcul_salaire()const;
	 Employe(string,double);
	~Employe();
};

