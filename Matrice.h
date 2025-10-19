#pragma once
#include <iostream>
using namespace std;
class Matrice

{
private:
	int** data;
	int ligne;
	int col;
	Matrice** datamat;
public:
	Matrice();
	Matrice(const Matrice&);
	Matrice(int ligne, int col);
	void remplissagemat();
	void affichermat() const;
	void afficher() const;
	Matrice operator=(const Matrice&);
	void remplissage();
	~Matrice();
};

