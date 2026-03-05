/**
 * \file supprimerPersonne.cpp
 * \brief Implementation de la classe supprimerPersonne qui permet de récupérer les informations 
 * entrées par l'utilisateur dans la fenêtre pour supprimer une personne dans l'annuaire
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  11 décembre 2023
 */


#include "supprimerPersonne.h"
#include "validationFormat.h"
#include <QMessageBox>

supprimerPersonne::supprimerPersonne ()
{
  widget.setupUi (this);
}

supprimerPersonne::~supprimerPersonne () { }


/**
 * \brief méthode qui récupére le texte saisie dans l'espace prévu pour le nom de la personne à supprimer
 * \return le nom de la personne à supprimer de type QString. 
 */
  QString supprimerPersonne::reqNom() const
  {
    return widget.nomPersonne->text ();
  }
  
  
  /**
 * \brief méthode qui récupére le texte saisie dans l'espace prévu pour le prénom de la personne à supprimer
 * \return le prénom de la personne à supprimer de type QString. 
 */
  QString supprimerPersonne::reqPrenom() const
  {
    return widget.prenomPersonne->text ();
  }
  
  /**
 * \brief méthode qui la date de naissance de la personne à supprimer
 * \return la date de naissance de la personne à supprimer. 
 */
  util::Date supprimerPersonne::reqDateNaissance() const
  {
    return m_dateNaissance;
  }
  
  
   
/**
 * \brief méthode qui effectue la validation des informations entrées par l'utilisateur 
 * respectant les préconditions des classes et si les conditions ne sont pas respectés la fenêtre reste 
 * ouverte pour que l'utilisateur puisse entrer les bonnes valeurs.
 *\return  Nous renvoie dans la fenêtre principale
 */
  void supprimerPersonne::supprimer()
  {
    if(!(util::validerFormatNom (reqNom().toStdString())))
      {
        QString message("Ce nom n'est pas valide");
        QMessageBox::information(this, "ERREUR NOM", message);
        return;
      } 
    
    if(!(util::validerFormatNom (reqPrenom().toStdString())))
      {
        QString message("Ce prénom n'est pas valide");
        QMessageBox::information(this, "ERREUR PRENOM", message);
        return;
      }
    
    m_dateNaissance.asgDate(widget.datePersonne->selectedDate ().day (), widget.datePersonne->selectedDate ().month (),
                            widget.datePersonne->selectedDate ().year ());
    accept();
  }