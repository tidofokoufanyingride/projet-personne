/**
 * \file Entraineur.h
 * \brief prototype de la classe Entraineur dérivé de la classe Personne
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  01 novembre 2023
 */


#ifndef ENTRAINEUR_H
#define ENTRAINEUR_H
#include "Personne.h"


namespace hockey
{
  /**
 * \class Entraineur
 * \brief Classe dérivée de la classe Personne
 */
  
  class Entraineur : public Personne
    {
    
    public:
     Entraineur (const std::string& p_nom, const std::string& p_prenom, const util::Date& p_dateNaissance, 
                 const std::string& p_telephone, const std::string& p_numRAMQ, char p_sexe );
     
     //accesseurs
     const std::string& reqNumRAMQ()const;
     char reqSexe() const;
     
     virtual std::string reqPersonneFormate () const;
     virtual std::unique_ptr<Personne> clone () const;
     
    private:
     std::string m_numRAMQ;
     char m_sexe;
     void verifieInvariant() const;

    };

}

#endif /* ENTRAINEUR_H */

