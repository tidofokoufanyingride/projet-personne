/**
 * \file  AjouterEntraineur.h
 * \brief Prototype de la classe AjouterEntraineur qui permet de récupérer les informations 
 * entrées par l'utilisateur dans la fenêtre pour ajouter un entraineur dans l'annuaire.
 * il contient une action à effectuer après avoir remplir les informations.
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  11 décembre 2023
 */


#ifndef _AJOUTERENTRAINEUR_H
#define _AJOUTERENTRAINEUR_H

#include "ui_AjouterEntraineur.h"
#include "Date.h"
class AjouterEntraineur : public QDialog
{
  Q_OBJECT
public:
  AjouterEntraineur ();
  virtual ~AjouterEntraineur ();
  
  QString reqNom() const;
  QString reqPrenom() const;
  util::Date reqDateNaissance() const;
  QString reqTelephone() const;
  QString reqNumRAMQ()const;
  QString reqSexe() const;
 
  private slots:
    void validerEntraineur();
    
private:
  Ui::AjouterEntraineur widget;
  util::Date m_dateNaissance;
};

#endif /* _AJOUTERENTRAINEUR_H */
