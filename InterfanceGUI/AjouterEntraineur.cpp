/**
 * \file  AjouterEntraineur.cpp
 * \brief Implementation de la classe AjouterEntraineur qui permet de récupérer les informations 
 * entrées par l'utilisateur dans la fenêtre pour ajouter un entraineur dans l'annuaire
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  11 décembre 2023
 */


#include "AjouterEntraineur.h"
#include "validationFormat.h"
#include <QMessageBox>

AjouterEntraineur::AjouterEntraineur ()
{
  widget.setupUi (this);
}

AjouterEntraineur::~AjouterEntraineur () { }


/**
 * \brief méthode qui récupére le texte saisie dans l'espace prévu pour le nom de l'entraineur
 * \return le nom de l'entraineur a ajouté de type QString. 
 */
QString AjouterEntraineur::reqNom() const
 {
   return widget.nomEntraineur->text ();
 }

 /**
 * \brief méthode qui récupére le texte saisie dans l'espace prévu pour le prénom de l'entraineur
 * \return le prénom de l'entraineur a ajouté de type QString. 
 */
 QString AjouterEntraineur::reqPrenom() const
 {
   return widget.prenomEntraineur->text ();
 }
 
 /**
 * \brief méthode qui récupére la date de l'entraineur
 * \return la date de naissance de l'entraineur a ajouté. 
 */
 util::Date AjouterEntraineur::reqDateNaissance() const
 {
   return m_dateNaissance; 
 }
 
 /**
 * \brief méthode qui récupére le texte saisie dans l'espace prévu pour le téléphone de l'entraineur
 * \return le numéro de téléphone de l'entraineur a ajouté de type QString. 
 */
 QString AjouterEntraineur::reqTelephone() const
 {
   return widget.telEntraineur->text ();
 }
 
  /**
 * \brief méthode qui récupére le texte dans l'espace de sexe qui est un combobox des 
  * choix possibles (F ou M)
 * \return le sexe choisi de l'entraineur a ajouté de type QString. 
 */
 QString AjouterEntraineur::reqSexe() const
 {
   return widget.sexe->currentText ();
 }
 
  /**
 * \brief méthode qui récupére le texte saisie dans l'espace prévu pour le numéro de RAMQ de l'entraineur
 * \return le numéro de RAMQ de l'entraineur a ajouté de type QString. 
 */
 QString AjouterEntraineur::reqNumRAMQ() const
 {
   return widget.RAMQ->text ();
 }
 
 /**
 * \brief méthode qui effectue la validation des informations entrées par l'utilisateur 
 * respectant les préconditions des classes et si les conditions ne sont pas respectés la fenêtre reste 
 * ouverte pour que l'utilisateur puisse entrer les bonnes valeurs.
 *\return  Nous renvoie dans la fenêtre principale
 */
 void AjouterEntraineur::validerEntraineur()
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
    if(!(util::validerFormatTelephone(reqTelephone().toStdString())))
     {
       QString message("ce numero est invalide format XXX-XXX-XXXX");
       QMessageBox::information(this, "ERREUR DE Téléphone", message);
       return;
     }
   
   QDate dateCourante = QDate::currentDate ();

   if( (widget.dateEntraineur->selectedDate ()).daysTo (dateCourante) < 18*365)
     {
       QString message(" Vous devez être majeur");
       QMessageBox::information(this, "ERREUR", message);
       return;
     }
 
   m_dateNaissance.asgDate (widget.dateEntraineur->selectedDate ().day (),
                            widget.dateEntraineur->selectedDate ().month (), widget.dateEntraineur->selectedDate ().year());
   
    if(!(util::validerFormatNumRAMQ(reqNumRAMQ().toStdString(), reqNom().toStdString(), reqPrenom().toStdString(), m_dateNaissance.reqJour(), 
                                     m_dateNaissance.reqMois(), m_dateNaissance.reqAnnee(), (reqSexe().toStdString())[0])))
                                   
     {
       QString message("ce numero est invalide \n vérifier les autres informations car certaines sont liées");
       QMessageBox::information(this, "ERREUR DE RAMQ", message);
       return;
     }
 
  
   accept();
 }