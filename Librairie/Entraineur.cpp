/**
 * \file Entraineur.h
 * \brief Implementation de la classe Entraineur dérivé de la classe Personne
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  01 novembre 2023
 */
#include "Entraineur.h"
#include <string>
#include <sstream>
#include <memory>

using namespace util;
using namespace std;
namespace hockey
{
 /**
 * \brief Constructeur avec passage de paramètres.
 *        Construction d'un objet Entraineur à partir des paramètres passées.
 * \param[in] p_nom est de type string qui est le nom de l'entraineur.
 * \param[in] p_prenom est de type string qui est le prénom de l'entraineur.
 * \param[in] p_dateNaissance est de type Date qui est la date de naissance de l'entraineur.
 * \param[in] p_telephone est de type string qui est le numéro de téléphone de l'entraineur.
 * \param[in] p_numRAMQ est de type string qui est le numéro de RAMQ de l'entraineur.
 * \param[in] p_sexe est de type char qui est le sexe de l'entraineur.
 * \pre p_sexe doit être soit F ou M.
 * \pre p_numRAMQ validé par la fonction validerFormatNumRAMQ.
 * \pre un entraineur doit être majeur (age >= 18 ans).
 * \post m_numRAMQ prend la valeur de p_numRAMQ.
 * \post m_sexe prend la valeur de p_sexe.
 */
  
Entraineur::Entraineur(const string& p_nom, const string& p_prenom, const util::Date& p_dateNaissance, const string& p_telephone, 
                       const string& p_numRAMQ, char p_sexe)
        :Personne(p_nom, p_prenom, p_dateNaissance, p_telephone), m_numRAMQ(p_numRAMQ), m_sexe(p_sexe)
{
  PRECONDITION (p_sexe == 'F' || p_sexe == 'M');
  PRECONDITION (util::Date()-p_dateNaissance >= 18*365);
  PRECONDITION(validerFormatNumRAMQ (p_numRAMQ, p_nom, p_prenom, p_dateNaissance.reqJour(), 
                                     p_dateNaissance.reqMois(), p_dateNaissance.reqAnnee(), p_sexe ));
  POSTCONDITION (m_numRAMQ == p_numRAMQ);
  POSTCONDITION ( m_sexe == p_sexe);
  
  INVARIANTS();
  
}


/**
 * \brief Accesseur du numéro de RAMQ de l'entraineur
 * \return le numéro de RAMQ
 */

const string& Entraineur::reqNumRAMQ()const
{
  return m_numRAMQ;
}


/**
 * \brief Accesseur du sexe de l'entraineur
 * \return le sexe
 */
char Entraineur::reqSexe() const
{
  return m_sexe;
}


/**
 * \brief Affichage des informations de l'entraineur.
 * \return Les informations sur l'entraineur en une string.
 */

string Entraineur::reqPersonneFormate () const
{
  ostringstream os ;
  os << Personne::reqPersonneFormate ();
  os << "Numero de RAMQ        : "<< m_numRAMQ<< endl;
  os << "_ _ _ _ _ _ _ _ _ _ _ _ _ _ _" ; 
  return os.str();
}


/**
 * \brief Clone de personne.
 * \return un pointeur qui pointe vers une personne de type Entraineur.
 */
std::unique_ptr<Personne> Entraineur::clone () const

{
  return unique_ptr <Personne> (new Entraineur (*this));

}


/**
 * \brief Vérifier que les attributs soient toujours valides
 */
void Entraineur::verifieInvariant() const
{
  INVARIANT (m_sexe == 'M' || m_sexe == 'F');
  INVARIANT (util::Date()- Personne::reqDateNaissance() >= 18*365);
  INVARIANT (util::validerFormatNumRAMQ (m_numRAMQ, Personne::reqNom(), Personne::reqPrenom(), Personne::reqDateNaissance().reqJour(), 
                                         Personne::reqDateNaissance ().reqMois(), Personne::reqDateNaissance ().reqAnnee(), m_sexe ));
  
 
 
}
}// namespace hockey



