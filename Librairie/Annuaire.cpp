/**
 * \file Annuaire.cpp
 * \brief Implementation de la classe Annuaire
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  01 novembre 2023
 */

#include <iostream>
#include "Annuaire.h"
#include <string>
#include <sstream>
#include <memory>
#include <vector>
#include "PersonneException.h"
using namespace std;
namespace hockey
{
 /**
 * \brief constructeur avec passage de paramètres
 *                construction d'un objet de type Annuaire avec les paramètres passés.
 * \param[in] p_nomClub le nom de l'annuaire .
 * \pre p_nomClub est validé par la fonction validerFormatNom.
 * \post m_nomClub prend la valeur de p_nomClub.
 */ 
  
Annuaire::Annuaire (std::string& p_nomClub)
:m_nomClub(p_nomClub)
{
  PRECONDITION (util::validerFormatNom (p_nomClub));
  POSTCONDITION (m_nomClub == p_nomClub);
  INVARIANTS ();
}


/**
 * \brief Accesseur du nom de l'annuaire
 * \return le nom 
 */
const string& Annuaire::reqNomClub ()const
{
  return m_nomClub ;
}


/**
 * \brief Compte le nombre de personnes dans l'annuaire.
 * \return le taille du vecteur m_membres 
 */
int Annuaire::nbrePersonneEnregistre () const
{
  return m_membres.size();
}
 

/**
 * \brief clone une personne puis l'ajoute dans le vecteur m_membres si
 * cette personne n'est pas préalablement déja présente
 * une exception est lancée lorsqu'une personne est déja présente
 *  pour éviter les doublons.
 */

void Annuaire::ajouterPersonne (const Personne& p_personne)
{
    if(!PersonneEstDejaPresente (p_personne))
     {
          m_membres.push_back (p_personne.clone());
     }
    else
      {
        throw PersonneDejaPresenteException (p_personne.reqPersonneFormate()); 
      }
    
    POSTCONDITION (*(m_membres.back()) == p_personne);
    INVARIANTS ();
 }
  

/**
 * \brief Affiche chaque personne dans l'annuaire en fonction de son type en parcourant le vecteur.
 * \return les informations des personnes ajoutées dans le vecteur en un string. 
 */

string Annuaire::reqAnnuaireFormate() const
 {
    ostringstream os;
    os<< "Club  : "<< m_nomClub << endl;
    for ( unsigned i=0; i< m_membres.size(); i++)
      {
        os << m_membres[i]->reqPersonneFormate()<<endl;
        
      }
    return os.str();
 }
 

 /**
 * \brief constructeur par copie
 *                construction d'un objet de type Annuaire à partir d'un autre annuaire.
 * \param[in] p_annuaire un objet de type annuaire.
 * Note: Pour avoir p_annuaire on vérifie le contrat. 
 */
Annuaire::Annuaire (const Annuaire& p_annuaire): m_nomClub (p_annuaire.m_nomClub) 
{ 
  for (const auto& element : p_annuaire.m_membres)
    {
      ajouterPersonne (*element);

    }

}

  
 /**
 * \brief opérateur d'assignation 
 *                construction d'un objet de type Annuaire à partir de l'opérateur =.
 * \param[in] p_annuaire un objet de type annuaire.
 * Note: Pour avoir p_annuaire on vérifie le contrat. 
 */
Annuaire& Annuaire::operator=(const Annuaire& p_annuaire)
  {
    if(!(this == & p_annuaire))
      {
        m_nomClub = p_annuaire.m_nomClub;
        m_membres.clear();
        for(const auto& element : p_annuaire.m_membres)
          {
            ajouterPersonne (*element);
          }
      }
    return *this;
  }


/**
 * \brief Vérifie que le nom est toujours valide.
 */
void Annuaire::verifieInvariant () const
{
  INVARIANT (util::validerFormatNom (m_nomClub));
}


 /**
 * \brief vérifie qu'une personne est présente ou pas en parcourant le vecteur m_membres
 * \param[in] p_personne la personne dont on veut vérifier la presence dans l'annuaire.
 * \return  un booléen 
 */

bool Annuaire::PersonneEstDejaPresente (const Personne& p_personne) const
{
   bool existe = false;
  auto iter = m_membres.begin ();
  while(iter != m_membres.end())
     
    {
     
      if((**iter) == p_personne)
        {
          existe = true ;
        }
      iter++;
    }
  return existe;

}


 /**
 * \brief méthode qui supprime une personne dans l'annuaire mais elle cherche d'abord si la personne 
 * existe dans l'annuaire ou pas en parcourant le vecteur m_membres.
 * \param[in] p_nom le nom de la personne dont on veut vérifier la presence dans l'annuaire.
 * \param[in] p_prenom le prénom de la personne dont on veut vérifier la presence dans l'annuaire.
 * \param[in] p_dateNaissance la date de naissance de la personne dont on veut vérifier la presence dans l'annuaire.
 * \return elle soulève une exception lorsque la personne à supprimer n'est pas enregistré dans l'annuaire. 
 */

void Annuaire::supprimerPersonne (const std::string& p_nom, const std::string& p_prenom,
                                  const util::Date& p_dateNaissance)
{
 
  bool absente = false;
  std::vector<std::unique_ptr<Personne>>::const_iterator iter;
  
if(m_membres.size() == 1)
  {
    iter = m_membres.begin() ;
    if((*iter)->reqNom() == p_nom && (*iter)->reqPrenom() == p_prenom  && 
                                  (*iter)->reqDateNaissance() == p_dateNaissance)
            {
               iter=m_membres.erase (iter);
               absente = true;
            }
  }
else
  {  
    for ( iter = m_membres.begin(); iter != m_membres.end(); iter++)
       {
          if((*iter)->reqNom() == p_nom && (*iter)->reqPrenom() == p_prenom  && 
                                  (*iter)->reqDateNaissance() == p_dateNaissance)
            {
               iter=m_membres.erase (iter);
               absente = true;
            }
          
       }
  }
  
  if(!(absente))
     
    {
        throw PersonneAbsenteException (); 
    }
  INVARIANTS();
}


}



