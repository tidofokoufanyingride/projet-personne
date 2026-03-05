/**
 * \file Personne.h
 * \brief prototype de la classe parent(virtuelle pure) Personne
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  01 novembre 2023
 */

#ifndef PERSONNE_H
#define PERSONNE_H
#include <vector>
#include <memory>
#include "validationFormat.h"
#include "Date.h"
#include "ContratException.h"

namespace hockey
{
   /**
   * \class Personne
   * \brief Classe de parent
   */
  
class Personne
{
public:
  
  //constructeur par passage de paramètres
  Personne (const std::string& p_nom, const std::string& p_prenom, const util::Date& p_dateNaissance, const std::string& p_telephone);
  
  virtual ~Personne (){};
  
  //accesseurs
  const std::string& reqNom()const;
  const std::string& reqPrenom()const;
  const util::Date& reqDateNaissance() const;
  const std::string& reqTelephone() const;
  
  
  void asgTelephone(const std::string& p_telephone);
  bool operator== (const Personne& personne) const;
  virtual std::string reqPersonneFormate () const;   //methode implémentée par toutes les classes dérivées
  
  virtual std::unique_ptr<Personne> clone () const =0 ; //rend la classe abstraite
  
private:
  std::string m_nom;
  std::string m_prenom;
  util::Date m_dateNaissance;
  std::string m_telephone;
  void verifieInvariant() const;
};

}
#endif /* PERSONNE_H */


