/**
 * \file main.cpp
 * \brief permet d'afficher la fenêtre principale dans laquelle on implemente les autres fenêtres.
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  11 décembre 2023
 */

#include <QApplication>
#include "AnnuaireGUI.h"

int
main (int argc, char *argv[])
{
  

  QApplication app (argc, argv);


  AnnuaireGUI MenuPrincipale;
  MenuPrincipale.show();

  return app.exec ();
}
