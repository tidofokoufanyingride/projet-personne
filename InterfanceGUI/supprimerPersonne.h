/**
 * \file supprimerPersonne.h
 * \brief Prototype de la classe supprimerPersonne qui permet de récupérer les informations 
 * entrées par l'utilisateur dans la fenêtre pour supprimer une personne dans l'annuaire
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  11 décembre 2023
 */


#ifndef _SUPPRIMERPERSONNE_H
#define _SUPPRIMERPERSONNE_H
#include "Date.h"

#include "ui_supprimerPersonne.h"

class supprimerPersonne : public QDialog
{
  Q_OBJECT
public:
  supprimerPersonne ();
  virtual ~supprimerPersonne ();
  
  QString reqNom() const;
  QString reqPrenom() const;
  util::Date reqDateNaissance() const;
  
  private slots:
    void supprimer();
private:
  Ui::supprimerPersonne widget;
  util::Date m_dateNaissance;
};

#endif /* _SUPPRIMERPERSONNE_H */
