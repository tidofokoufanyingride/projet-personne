/**
 * \file AnnuaireGUI.cpp
 * \brief Implementation des actions à effectuer dans la fenêtre
 * entrées par l'utilisateur dans la fenêtre pour ajouter un joueur dans l'annuaire
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  11 décembre 2023
 */

#include <iostream>
#include "AnnuaireGUI.h"
#include "Annuaire.h"
#include "AjouterJoueur.h"
#include "AjouterEntraineur.h"
#include "Joueur.h"
#include "Entraineur.h"
#include "PersonneException.h"
#include "supprimerPersonne.h"
#include <QMessageBox>

using namespace hockey;
using namespace std;
string nom = "Les meilleurs";
AnnuaireGUI::AnnuaireGUI (): m_annuaire(nom)
{
  widget.setupUi (this);
}

AnnuaireGUI::~AnnuaireGUI () { }


 
/**
 * \brief méthode qui recoit l'action de la fenetre AjouterJoueur et affiche les 
 * informations du joueur dans l'espace affichage; elle rattrape toutes les exceptions soulevées. 
 */
void AnnuaireGUI::dialogJoueur()
{
  AjouterJoueur unJoueur;
  if(unJoueur.exec())
    { 
      Joueur lejoueur(unJoueur.reqNom ().toStdString(),unJoueur.reqPrenom ().toStdString(),
                                  unJoueur.reqDateNaissance (), unJoueur.reqTelephone ().toStdString(),
                                         unJoueur.reqPosition ().toStdString());
      try
        {
          m_annuaire.ajouterPersonne (lejoueur);
        } 
      catch (PersonneDejaPresenteException& e)
        {
          QString message(e.what ());
          QMessageBox::information(this, "WARNING", message);
        }
      widget.affichage->setText (m_annuaire.reqAnnuaireFormate ().c_str());
      
    }
  
}


/**
 * \brief méthode qui recoit l'action de la fenetre AjouterEntraineur et affiche les 
 * informations de l'entraineur dans l'espace affichage; elle rattrape toutes les exceptions soulevées. 
 */

void AnnuaireGUI::dialogEntraineur()
{
   AjouterEntraineur unEntraineur;
  if(unEntraineur.exec())
    { Entraineur leEntraineur(unEntraineur.reqNom ().toStdString(), unEntraineur.reqPrenom ().toStdString(),
                                  unEntraineur.reqDateNaissance (), unEntraineur.reqTelephone ().toStdString(),
                                         unEntraineur.reqNumRAMQ ().toStdString(), (unEntraineur.reqSexe().toStdString())[0]);
    try
      {
      m_annuaire.ajouterPersonne (leEntraineur);
      }
    catch (PersonneDejaPresenteException& e)
      {
        QString message (e.what ());
        QMessageBox::information(this, "WARNING", message);
      }
      widget.affichage->setText (m_annuaire.reqAnnuaireFormate ().c_str());
     
    }
  
}


/**
 * \brief méthode qui recoit l'action de la fenêtre supprimerPersonne et effectue la mise à jour des 
 * informations  dans l'espace affichage; elle rattrape toutes les exceptions soulevées. 
 * Envoie un message avant la suppression dans l'annuaire.
 */

void AnnuaireGUI::dialogSupprimer()
{
  supprimerPersonne personne;
  if(personne.exec ())
    {
      try
        {
          QString message ("Vous vous appretez à faire une suppression");
          QMessageBox::information(this, "ATTENTION", message);
          m_annuaire.supprimerPersonne (personne.reqNom ().toStdString(), personne.reqPrenom ().toStdString(),
                                        personne.reqDateNaissance ());
        }
      catch(PersonneAbsenteException& e)
        {
          QString message(e.what ());
          QMessageBox::information (this, "ATTENTION", message);
        }
    
       widget.affichage->setText (m_annuaire.reqAnnuaireFormate ().c_str());
      
    }
}