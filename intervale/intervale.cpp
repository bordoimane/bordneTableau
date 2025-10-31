 
#include <iostream>
#include "Tableau.h"
#include "TableauBorne.h"
using namespace std;

int main()
{
    TableauBorne T(3,0,5);
    T.remplissage();
    T.afficher();
    float x = T(2,-1);
    cout << "tableau apés la modefication" << endl;
     T.afficher();
    
}
