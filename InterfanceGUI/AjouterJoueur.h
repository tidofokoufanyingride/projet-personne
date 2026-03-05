/**
 * \file  AjouterJoueur.h
 * \brief Prototype de la classe AjouterJoueur qui permet de récupérer les informations 
 * entrées par l'utilisateur dans la fenêtre pour ajouter un joueur dans l'annuaire.
 * il contient une action à effectuer après avoir remplir les informations.
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  11 décembre 2023
 */


#ifndef _AJOUTERJOUEUR_H
#define _AJOUTERJOUEUR_H

#include "ui_AjouterJoueur.h"
#include "Date.h"

class AjouterJoueur : public QDialog
{
  Q_OBJECT
public:
  AjouterJoueur ();
  virtual ~AjouterJoueur ();
  
  QString reqNom() const;
  QString reqPrenom() const;
  util::Date reqDateNaissance() const;
  QString reqTelephone() const;
  QString reqPosition()const;
  
  private slots:
    void validerJoueur();
private:
  Ui::AjouterJoueur widget;
  util::Date m_dateNaissance;
  
};

#endif /* _AJOUTERJOUEUR_H */
