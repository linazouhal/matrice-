#include "Matrice.h"
#include <iostream>
Matrice::Matrice()
{
	cout << "donner le nombre de lignes de matrice" << endl;
	cin >> this->ligne;
	cout << "donner le nombre de colonne de matrice" << endl;
	cin >> this->col;
	this->data = new int*[this->ligne];
	for (int i = 0; i < this->ligne; i++) {
		this->data[i] = new int[this->col];
	}
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->col; j++) {
			this->data[i][j] = 0;

		}
	} datamat = nullptr;
}

Matrice::Matrice(const Matrice& M)
{
	this->ligne = M.ligne;
	this->col = M.col;
	this->data = new int* [this->ligne];
	for (int i = 0; i < this->ligne; i++) {
		this->data[i] = new int[this->col];
		for (int j = 0; j < this->col; j++) {
			this->data[i][j] = M.data[i][j];
		}
	}datamat = nullptr;
}

Matrice::Matrice(int ligne, int col)
{
	this->ligne = ligne;
	this->col = col;
	this->datamat = new Matrice* [this->ligne];
	for (int i = 0; i < this->ligne; i++) {
		this->datamat[i] = new Matrice[this->col];
	}
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->col; j++) {
			this->datamat[i][j] = datamat[i][j];
		}
	}
	this->data = nullptr;
}

void Matrice::remplissagemat()
{
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->col; j++) {
			cout << "donner la matrice [" << i << "][" << j << "]" << endl;
			this->datamat[i][j].remplissage();
		}
	}
}

void Matrice::affichermat() const
{
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->col; j++) {
			cout << "data[" << i << "," << j << "]=" << endl;
			this->datamat[i][j].afficher();
		}
	}
}

Matrice Matrice::operator=(const Matrice& M)
{
	delete[] this->data;
	this->ligne = M.ligne;
	this->col = M.col;
	this->data = new int* [this->ligne];
	for (int i = 0; i < this->ligne; i++) {
		this->data[i] = new int[this->col];
	}
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->col; j++) {
			this->data[i][j] = M.data[i][j];
		}
	}
	return *this;
}

void Matrice::afficher() const
{
	for (int i = 0; i <this->ligne; i++) {
		for (int j = 0; j < this->col; j++) {
			cout << "M[" << i << "," << j << "]=" << this->data[i][j] << endl;
		}
	}
}

void Matrice::remplissage()
{
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->col; j++) {
			cout << "donner la valeur de data [" << i << "][" << j << "]" << endl;
			cin >> this->data[i][j];
		}
	}
}

Matrice::~Matrice()
{
	if (datamat) {
		for (int i = 0; i < ligne; i++)
			delete[] datamat[i];
		delete[] datamat;
	}
	if (data) {
		for (int i = 0; i < ligne; i++)
			delete[] data[i];
		delete[] data;
	}
}




