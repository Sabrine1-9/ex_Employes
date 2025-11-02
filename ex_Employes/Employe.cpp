#include "Employe.h"

void Employe::afficher() const
{
	cout<<"****** infos-Employe******" << endl;
	cout << "Matricule: " << this->matricule << endl;
	cout << "Nom: " << this->nom << endl;
	cout << "indice salarial : " << this->indice_salarial << endl;
	cout << "salaire: " << this->calcul_salaire() << "DH" << endl;

}
double Employe::val_commun = 1000.00;
int Employe::count = 0;
double Employe::calcul_salaire()const
{
	return this->indice_salarial * this->val_commun;
}

Employe::Employe(string a,double c):nom(a),indice_salarial(c)
{
	 this->matricule=++count;
}

Employe::~Employe()
{
	cout << "destucteur employe" << endl;
}
