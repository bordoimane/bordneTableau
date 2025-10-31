#include "TableauBorne.h"

TableauBorne::TableauBorne(int taille, float inf, float sup):Tableau(taille)
{   
	this->inf = inf;
	this->sup = sup;
}
   const float& TableauBorne::operator()(int i, float x)
{
	if (i>this->inf || i<this->sup)
	{
		cout << "vous avez depasser les bornee" << endl;
		exit;
	}
	else {
		this->operator[](i);
	    this->data[i]=x;
		return this->data[i];

	}

}


const float& TableauBorne::operator[](const int& n)
{ 
	if (n < this->taille)
	{
		return this->data[n];
	}
	else {
		cout << "vous depasser la taille max" << endl;
		exit;
	     }
}

 
  void TableauBorne::afficher() const
{
	for (int i = 0; i < this->taille; i++) {
		if (this->data[i] < this->sup && this->data[i] >this->inf)
		{
				cout << "T[" << i << "] = " << this->data[i] << endl;
		}

		//cout << "verifier le valeur entree" << endl;
		//cout << "T[" << i << "] = " << 0 << endl;
	}
}

