// ex_Employes.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"Employe.h"
#include"Commercial.h"
#include"Responsable.h"
int main()
{
	Employe p1("Ahmed", 3.00);
	p1.afficher();
	Employe p2("Lina", 2.40);
	p2.afficher();
	Commercial c1("Saida", 1.6, 0.05, 10000);
	c1.afficherCommercial();
	Responsable r1("karim", 0.5);
	r1.afficher_dir();
	Responsable r2("Salma", 9.5);
	r2.afficher_dir();
	r1.add_sub(&p1);
	r2.add_sub(&r1);
	r2.afficher_dir();


   
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
