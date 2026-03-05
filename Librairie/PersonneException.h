
/**
 * \file PersonneException.h
 * \brief implementation des exceptions utilisées
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  11 décembre 2023
 */

#ifndef PERSONNEEXCEPTION_H
#define PERSONNEEXCEPTION_H
#include <string>
#include <stdexcept>


namespace hockey 
{
   /**
   * \class PersonneException
   * \brief Classe de parent dérivant elle aussi d'une autre 
    * classe runtime_error issu de la librairie standard
   */
  class PersonneException : public std::runtime_error
  {
  public: PersonneException (const std::string& raison): std::runtime_error(raison){};
  };
 
  /**
   * \class PersonneDejaPresenteException
   * \brief Classe dérivée de la classe PersonneException
   * cette exception est lancée lorsque l'utilisateur essaie d'ajouter une personne déja presente dans 
   * l'annuaire
   */
  
  class PersonneDejaPresenteException : public PersonneException
  {
  public: PersonneDejaPresenteException (const std::string& raison): PersonneException(raison){};
  };
  
   /**
   * \class PersonneAbsenteException
   * \brief Classe dérivée de la classe PersonneException
   * cette exception est lancée lorsque l'utilisateur essaie de supprimer une personne qui n'est pas dans 
   * l'annuaire
   */
  
  class PersonneAbsenteException : public PersonneException
  {
  public: PersonneAbsenteException (const std::string& raison = "vous ne pouvez pas supprimer une personne qui n'existe pas"): PersonneException(raison){};
  };

  
  
}
#endif /* PERSONNEEXCEPTION_H */

