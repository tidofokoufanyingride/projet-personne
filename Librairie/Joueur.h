/**
 * \file Joueur.h
 * \brief prototype de la classe Joueur dérivé de la classe Personne
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  01 novembre 2023
 */

#ifndef JOUEUR_H
#define JOUEUR_H
#include "Personne.h"

namespace hockey
{
   /**
   * \class Joueur
   * \brief Classe de dérivé de classe Personne
   */
  
  class Joueur: public Personne
  {
  public:
    //constructeur par passage de paramètres
    Joueur (const std::string& p_nom, const std::string& p_prenom, const util::Date& p_dateNaissance, const std::string& p_telephone, const std::string& p_position);
    
    //accesseur
    const std::string& reqPosition() const;
    
    //mutateur
    void asgPosition(const std::string& p_position);
    
    virtual std::string reqPersonneFormate () const;
    virtual std::unique_ptr<Personne> clone () const; 
    
  private:
    std::string m_position;
    void verifieInvariant () const;
  };
}
#endif /* JOUEUR_H */



