#pragma once
#include "Employe.h"
#include "Responsable.h"
class Commercial :
    public Employe
{ private: 
    double vente;
    double taux;
public: 
    Commercial(string a, double c, double v, double t);
   double calcul_salaire();
    void afficherCommercial();
    ~Commercial();
    
};

