#include "Employe.h"
#include <stdlib.h>
#include <iostream>
using namespace std;


int main(){

    Employe e1;
    e1.print();

    cout << "\n=== Creation Employe paramétré ===" << endl;
    Employe e2("A123", "Aymane", "Elmhamdi", 21, 5000);
    e2.print();
    

    cout << "\n=== Modifier e1 ===" << endl;
    e1.modifier();
    e1.print();


    return 0;




    
}