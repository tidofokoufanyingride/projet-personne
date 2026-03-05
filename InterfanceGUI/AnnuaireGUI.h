/**
 * \file AnnuaireGUI.h
 * \brief Prototype des actions effectuées dans l'interface et 
 *  déclaration du membre privé m_annuaire
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  11 décembre 2023
 */



#ifndef _ANNUAIREGUI_H
#define _ANNUAIREGUI_H

#include "ui_AnnuaireGUI.h"
#include "Annuaire.h"

class AnnuaireGUI : public QMainWindow
{
  Q_OBJECT
public:
  AnnuaireGUI ();
  virtual ~AnnuaireGUI ();
  
  public slots :
    void dialogJoueur();
    void dialogEntraineur();
    void dialogSupprimer();
private:
  Ui::AnnuaireGUI widget;
  hockey::Annuaire m_annuaire;
};

#endif /* _ANNUAIREGUI_H */
