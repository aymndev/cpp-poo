#ifndef EMPLOYE_H
#define EMPLOYE_H
#include <stdlib.h>
#include <iostream>
#include <string>
using namespace std;

class Employe
{
private:
    string Matricule;
    string Nom;
    string Prenom;
    int Age;
    double Salaire;
public:
    void setMatricule(string);
    void setNom(string);
    void setPrenom(string);
    void setAge(int);
    void setSalaire(double);


    string getMatrucule();
    string getNom();
    string getPrenom();
    int getAge();
    double getSalaire();


    void read();
    void print();
    void modifier();

    Employe();
    Employe(string m,string n,string p,int a,double s);
    ~Employe();


};

#endif