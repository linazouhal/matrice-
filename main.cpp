#include<iostream>
#include "Matrice.h"
using namespace std;
int main() {
	Matrice m1(2,2);
	Matrice* m2 = new Matrice();

	m1.remplissagemat();
	m1.affichermat();
	delete m2;
}