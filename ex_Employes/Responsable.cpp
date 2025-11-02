#include "Responsable.h"
#include"Employe.h"

Responsable::Responsable(string a, double c) :Employe(a, c), nbsub(0), taille(1)
{
	this->sub = new Employe * [taille];
}

void Responsable::add_sub(Employe* e)
{
	if (this->nbsub == this->taille) {
		taille++;
		Employe** temp = new Employe * [taille];// creer un nv tableau de taille+1
		for (int i = 0; i < this->nbsub; i++)
			temp[i] = sub[i];//on copie l'ancien tableau
		delete[]sub;//on libere l'ancien 
		sub = temp;//la mise a jour
		
	}
	
	sub[nbsub] = e;//ajout du nv
	nbsub++;
}

void Responsable::afficher_dir() const
{
	cout << "subordonnee direct de " << this->nom <<endl;
	for (int i = 0; i < this->nbsub; i++)
		 this->sub[i]->afficher() ;
}

Responsable::~Responsable()
{
	cout << "destructeur responsable" << endl;
	delete[] this->sub;
}

void Responsable::afficher()const
{
	cout << "******infos responsable****" << endl;
	cout << "responsable: " << this->nom <<endl;
	cout << "matricule: " << this->matricule << endl;
	cout << "indice: " << this->indice_salarial << endl;
	cout << "subordinnes diercts :" << this->nbsub << endl;
}

//void Responsable::afficher_indir() const
//{
//cout << "subordonnee direct et indirect de " << this->nom << endl;
//	for (int i = 0; i < this->nbsub; i++) {
//	this->sub[i]->afficher();
//		
//		
//	}
//}

