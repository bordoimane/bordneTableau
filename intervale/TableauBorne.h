#pragma once
#include "Tableau.h"
#include <iostream>
using namespace std;

class TableauBorne : public Tableau
{
private:
	float inf;
	float sup;
public:
	TableauBorne(int, float, float);
	  const  float& operator()(int i, float x);
	 void afficher() const;
	 const float& operator[](const int& n);
	 
};

