#include "Commercial.h"

Commercial::Commercial(string a, double c,double v, double t):Employe(a,c),vente(v),taux(t)
{
}

double Commercial::calcul_salaire()
{
	return Employe::calcul_salaire() + this->vente * this->taux;
}

void Commercial::afficherCommercial()
{
	cout << "*******infos commercial******" << endl;
	cout << "Nom: " << this->nom << endl;
	cout << "Matricule: " << this->matricule<<endl;
	cout << "Ventes : " << this->vente<<endl;
	cout << "Salaire: " << this->calcul_salaire() << endl;

}

Commercial::~Commercial()
{
	cout << "destructeur commmercial " << endl;
}
