#pragma once
class Tableau
{protected:
	float* data;
	int taille;
 
public:
	// float& verifier(const int& n);
	Tableau(int);
	~Tableau();
	Tableau(const Tableau&);
	Tableau operator=(const Tableau&);
	float& operator[](const int& n);
	void remplissage();
	void afficher() const;

};

