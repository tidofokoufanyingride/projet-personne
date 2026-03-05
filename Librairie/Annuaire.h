/**
 * \file Annuaire.h
 * \brief prototype de la classe Annuaire
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  01 novembre 2023
 */

#ifndef ANNUAIRE_H
#define ANNUAIRE_H
#include "Personne.h"
#include <string>

namespace hockey
{

   /**
   * \class Annuaire
   * \brief classe qui compte un annuaire dans lequel 
    * est enregistré les personnes.
   */
  
 class  Annuaire
 {
 public:
   
   //constructeur par passage de paramètres.
   Annuaire (std::string& p_nomClub);

   //accesseur
   const std::string& reqNomClub ()const;

   int nbrePersonneEnregistre () const;

   void ajouterPersonne (const Personne& p_personne);

   std::string reqAnnuaireFormate() const;

   Annuaire (const Annuaire& p_annuaire);

   Annuaire& operator=(const Annuaire& p_annuaire);
   
   void supprimerPersonne (const std::string& p_nom, const std::string& p_prenom,
                                  const util::Date& p_dateNaissance);

 private:
   bool PersonneEstDejaPresente (const Personne& p_personne) const;
   std::string m_nomClub;
   std::vector<std::unique_ptr<Personne>> m_membres;
   void verifieInvariant () const;
 };
 
 }//namespace hockey

#endif /* ANNUAIRE_H */



