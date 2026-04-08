#include "Employe.h"
#include <iostream>
#include <stdlib.h>
using namespace std;

// get
string Employe::getMatrucule()
{
    return Matricule;
}
string Employe::getNom()
{
    return Nom;
}
string Employe::getPrenom()
{
    return Prenom;
}
int Employe::getAge()
{
    return Age;
}
double Employe::getSalaire()
{
    return Salaire;
}

// set

void Employe::setMatricule(string m)
{
    Matricule = m;
}
void Employe::setNom(string n)
{
    Nom = n;
}

void Employe::setPrenom(string p)
{
    Prenom = p;
}
void Employe ::setAge(int a)
{
    Age = a;
}

void Employe ::setSalaire(double s)
{
    Salaire = s;
}

void Employe::read()
{
    cout << "Matricule :" << endl;
    cin >> Matricule;

    cout << "nom :" << endl;
    cin >> Nom;

    cout << "Prenom :" << endl;
    cin >> Prenom;

    cout << "Age" << endl;
    cin >> Age;

    cout << "Salaire" << endl;
    cin >> Salaire;
}

void Employe::print()
{

    cout << "Matricule" << Matricule << endl;
    cout << "\nNom :" << Nom << endl;
    cout << "\nPrenom :" << Prenom << endl;
    cout << "\nAge :" << Age << endl;
    cout << "\n Salaire :" << Salaire << endl;
}
void Employe::modifier()
{
    int Choix;

    cout << "\nQue voulez-vous modifier ?" << endl;
    cout << "1. Nom\n2. Prenom\n3. Age\n4. Salaire\n5. Matricule \nChoix: ";
    cin >> Choix;

switch (Choix)
{
case 1:
    cout << "Nouveau Nom : ";
    cin >> Nom;
    break;

case 2:
    cout << "Nouveau Prenom : ";
    cin >> Prenom;
    break;

case 3:
    cout << "Nouvel Age : ";
    cin >> Age;
    break;

case 4:
    cout << "Nouveau Salaire : ";
    cin >> Salaire;
    break;

case 5:
    cout << "Nouveau Matricule : ";
    cin >> Matricule;
    break;

default:
    cout << "Choix invalide !" << endl;
}
}

Employe::Employe():Matricule(""), Nom(""), Prenom(""), Age(0),Salaire(0){
    cout << "=== Saisie Employe ===" << endl;
    read();

}
Employe::Employe(string m,string n,string p,int a,double s){
    Matricule=m;
    Nom=n;
    Prenom=p;
    Age=a;
    Salaire=s;
}
Employe::~Employe() {
    cout << "Employe supprime !" << endl;
}
