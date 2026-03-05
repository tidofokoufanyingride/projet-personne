/**
 * \file AjouterJoueur.cpp
 * \brief Implementation de la classe AjouterJoueur qui permet de récupérer les informations 
 * entrées par l'utilisateur dans la fenêtre pour ajouter un joueur dans l'annuaire
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  11 décembre 2023
 */



#include "AjouterJoueur.h"
#include <QMessageBox>
#include "validationFormat.h"

AjouterJoueur::AjouterJoueur ()
{
  widget.setupUi (this);
}

AjouterJoueur::~AjouterJoueur () { }

 
/**
 * \brief méthode qui récupére le texte saisie dans l'espace prévu pour le nom du joueur
 * \return le nom du joueur a ajouté de type QString. 
 */

 QString AjouterJoueur::reqNom() const
 {
   return widget.nomJoueur->text ();
 }
 
 /**
 * \brief méthode qui récupére le texte saisie dans l'espace prévu pour le prénom du joueur
 * \return le prénom du joueur a ajouté de type QString. 
 */
 
 QString AjouterJoueur::reqPrenom() const
 {
   return widget.prenomJoueur->text ();
 }
 
 /**
 * \brief méthode qui récupére la date du joueur
 * \return la date de naissance du joueur a ajouté. 
 */
 util::Date AjouterJoueur::reqDateNaissance() const
 {
   return m_dateNaissance; 
 }
 
 /**
 * \brief méthode qui récupére le texte saisie dans l'espace prévu pour le téléphone du joueur
 * \return le numéro de téléphone du joueur a ajouté de type QString. 
 */
 QString AjouterJoueur::reqTelephone() const
 {
   return widget.telJoueur->text ();
 }
 
 /**
 * \brief méthode qui récupére le texte dans l'espace de position qui est un combobox des 
  * choix possibles (centre, ailier, gardien)
 * \return la position choisie du joueur a ajouté de type QString. 
 */
 QString AjouterJoueur::reqPosition() const
 {
   return widget.position->currentText ();
 }
  
 
 
/**
 * \brief méthode qui effectue la validation des informations entrées par l'utilisateur 
 * respectant les préconditions des classes et si les conditions ne sont pas respectés la fenêtre reste 
 * ouverte pour que l'utilisateur puisse entrer les bonnes valeurs.
 *\return  Nous renvoie dans la fenêtre principale
 */
 void AjouterJoueur::validerJoueur()
 {
   
   if(!(util::validerFormatNom (reqNom().toStdString())))
     {
       QString message("Le nom n'est pas correct");
       QMessageBox::information(this, "ERREUR DE NOM", message);
       return;
     }
    if(!(util::validerFormatNom (reqPrenom().toStdString())))
     {
       QString message("Le prénom n'est pas correct ");
       QMessageBox::information(this, "ERREUR DE PRENOM", message);
       return;
     }
   
    QDate dateCourante = QDate::currentDate ();

   if(( ((widget.dateJoueur->selectedDate ()).daysTo (dateCourante)) < 15*365) || 
                    (( (widget.dateJoueur->selectedDate ()).daysTo (dateCourante)) > 17*365))
     {
       QString message("Votre âge doit être entre 15 et 17 ans ");
       QMessageBox::information(this, "ERREUR", message);
       return;
     }
 
    // asignation de la date après vérification
    
   m_dateNaissance.asgDate (widget.dateJoueur->selectedDate ().day(), 
                            widget.dateJoueur->selectedDate ().month(), widget.dateJoueur->selectedDate ().year());
   
    if(!(util::validerFormatTelephone(reqTelephone().toStdString())))
     {
       QString message("ce numero est invalide format XXX-XXX-XXXX");
       QMessageBox::information(this, "ERREUR DE Téléphone", message);
       return;
     }
  
   accept();
 }