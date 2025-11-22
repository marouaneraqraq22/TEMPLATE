// TEMPLATE.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Stack.h"
int main()
{
	//Pile des entiers
	cout << "Pile des entiers" << endl;
	Stack<int> s(5);
	s.push(10);
	s.push(20);
	s.push(30);
	s.afficher();
	cout << "Element au sommet : " << s.top() << endl;
	//Pile des chaines de caracteres
	cout << "Pile des chaines de caracteres" << endl;
	Stack<string> s2(3);
	s2.push("Mason");
	s2.push("Mount");
	s2.push("Tallented");
	s2.afficher();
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
