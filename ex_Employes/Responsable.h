#pragma once

#include "Employe.h"
class Responsable :
    public Employe
{
private:
    Employe**sub;
    int nbsub;
    int taille;
public:
    Responsable(string a,double c);
    void add_sub(Employe* e);
    void afficher_dir()const;
    ~Responsable();
    void afficher()const;
   /* void afficher_indir()const;*/

};

