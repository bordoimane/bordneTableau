#include "Tableau.h"
#include <iostream>
using namespace std;
 
Tableau::Tableau(int taille)
{
	this -> taille = taille;
	this->data = new float[taille];
	for (int i = 0; i < taille; i++)
	{
		this->data[i] = 0;
	}
}

Tableau::~Tableau()
{
	delete[] this->data;
}

Tableau::Tableau(const Tableau& T)
{
	if (this->taille != T.taille)
	{
		delete[]this->data;
		this->data = new float[T.taille];
		this->taille = T.taille;
	}
	  
       
	for(int i=0;i<this->taille;i++)
	{  
		this->data[i] = T.data[i];
	}
}

Tableau Tableau::operator=(const Tableau& T)
{   
	if (this->taille != T.taille)
	{
		delete[] this->data;
		this->data = new float[this->taille];
	}

	for (int i = 0; i < this->taille; i++)
	{
		this->data[i] = T.data[i];
	}
	return (*this);
}

float& Tableau::operator[](const int & n)
{
	if (n < this->taille)
	{
		//cout << " t[" << n << "]=" << this->data[n];
		//this->data[n] = x;
		return this->data[n];
	}
	else {
		cout << "vous depasser la taille max" << endl;
		exit;
	}
}

 

void Tableau::remplissage()
{
	for (int i = 0; i < this->taille; i++) {
		cout << "donner la valeur de T[" << i << "] : " << endl;
		cin >> this->data[i];
	}
	cout << "Remplissage terminé !" << endl;
}

void Tableau::afficher() const
{
	for (int i = 0; i < this->taille; i++) {
		cout << "T[" << i << "] = " << this->data[i] << endl;
	}
}

