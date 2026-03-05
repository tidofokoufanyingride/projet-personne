/** 
 * \file principal.cpp
 * \brief programme principal utilisant les classes Personne, Joueur, Entraineur et Annuaire
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 *
 * \date  01 novembre 2023
 */

#include <iostream>
#include "Entraineur.h"
#include "Joueur.h"
#include "Annuaire.h"
#include "Date.h"
#include <string>

using namespace hockey;
using namespace std;

int main ()
{
  string nomAnnuaire;
  string nomJoueur; 
  string nomEntraineur;
  string prenomJoueur; 
  string prenomEntraineur;
  int jourNaissanceJoueur;
  int moisNaissanceJoueur;
  int anneeNaissanceJoueur;
  int jourNaissanceEntraineur;
  int moisNaissanceEntraineur;
  int anneeNaissanceEntraineur;
  string numeroTelephoneJoueur;
  string numeroTelephoneEntraineur;
  string numeroRAMQ; 
  string position;
  char sexe;
  char buffer[256] ;
  
  cout<< "entrer le nom du joueur "<<endl;
  cin>> nomJoueur;
  cout<<"entrer le prénom du joueur "<<endl;
  cin>> prenomJoueur;
  cout<<"entrer le jour de naissance du joueur "<<endl;
  cin>> jourNaissanceJoueur;
  cout<<"entrer le mois de naissance du joueur "<<endl;
  cin>> moisNaissanceJoueur;
  cout<<"entrer l'année de naissance du joueur "<<endl;
  cin>> anneeNaissanceJoueur;
  cout << "entrer le numéro de téléphone du joueur (XXX-XXX-XXXX) "<<endl;
  cin>> numeroTelephoneJoueur;
  cout<<"entrer la position du joueur "<<endl;
  cin>> position;
  
  Joueur leJoueur(nomJoueur, prenomJoueur, util::Date(jourNaissanceJoueur, moisNaissanceJoueur, anneeNaissanceJoueur),
          numeroTelephoneJoueur, position);
  
  cout<< "Au tour de l'entraineur "<<endl;
  cout<< endl;
  cout<< "entrer le nom de l'entraineur "<<endl;
  cin>> nomEntraineur;
  cout<< "entrer le prénom de l'entraineur "<<endl;
  cin>> prenomEntraineur;
  cout<< "entrer le jour de naissance de l'entraineur "<<endl;
  cin>> jourNaissanceEntraineur;
  cout<< "entrer le mois de naissance de l'entraineur "<<endl;
  cin>> moisNaissanceEntraineur;
  cout<< "entrer l'année de naissance de l'entraineur "<<endl;
  cin>> anneeNaissanceEntraineur;
  cout<< "entrer le sexe de l'entraineur il doit etre M ou F "<<endl;
  cin>> sexe;
  cout<< "entrer le numéro de téléphone de l'entraineur (XXX-XXX-XXXX) "<<endl;
  cin>> numeroTelephoneEntraineur;
  
  cin.ignore();
  cout<< "entrer le numéro de RAMQ valide de l'entraineur"<<endl;  
  // RAMQ contient des espaces donc on va le mettre dans la variable buffer
  
  cin.getline (buffer, 256);
  
  numeroRAMQ = buffer;
  Entraineur unEntraineur(nomEntraineur,prenomEntraineur, util::Date(jourNaissanceEntraineur,moisNaissanceEntraineur, anneeNaissanceEntraineur), numeroTelephoneEntraineur, 
              numeroRAMQ, sexe);
  
  cout<< "entrer un nom d'annuaire "<<endl;
  cin.getline (buffer, 256);
  nomAnnuaire = buffer;
  Annuaire nameAnnuaire(nomAnnuaire);
  nameAnnuaire.ajouterPersonne(leJoueur);
  nameAnnuaire.ajouterPersonne(unEntraineur);
   
  cout<< "vous avez inséré "<< nameAnnuaire.nbrePersonneEnregistre ()<<" personnes dans l'annuaire."<<endl;
  
  cout<< nameAnnuaire.reqAnnuaireFormate ()<<endl;
 
  return 0;
}



