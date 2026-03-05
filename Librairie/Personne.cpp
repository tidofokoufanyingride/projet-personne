/**
 * \file Personne.cpp
 * \brief Implémentation de la classe parent Personne
 * \author TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date 01 novembre 2023
 */

#include "Personne.h"
#include <string>
#include <sstream>
using namespace std;
namespace hockey
{ 
 /**
 * \brief Constructeur avec passage de paramètres.
 *        Construction d'un objet Personne à partir des paramètres passées.
 * \param[in] p_nom est de type string qui est le nom de la personne.
 * \param[in] p_prenom est de type string qui est le prénom de la personne.
 * \param[in] p_dateNaissance est de type Date qui est la date de naissance de la personne.
 * \param[in] p_telephone est de type string qui est le numéro de téléphone de la personne.
 * \pre p_nom est validé par la fonction validerFormatNom.
 * \pre p_prenom est validé par la fonction validerFormatNom.
 * \pre p_telephone est validé par la fonction validerFormatTelephone.
 * \post m_nom prend la valeur de p_nom.
 * \post m_prenom prend la valeur de p_prenom.
 * \post m_dateNaissance prend la valeur de p_dateNaissance.
 * \post m_telephone prend la valeur de p_telephone.
 */
Personne::Personne (const string& p_nom, const string& p_prenom, const util::Date& p_dateNaissance, const std::string& p_telephone)
    : m_nom(p_nom), m_prenom(p_prenom), m_dateNaissance(p_dateNaissance), m_telephone(p_telephone)
{
  PRECONDITION (util::validerFormatNom(p_nom));
  PRECONDITION (util::validerFormatNom(p_prenom));
  PRECONDITION (util::validerFormatTelephone(p_telephone));
  POSTCONDITION (m_nom == p_nom);
  POSTCONDITION (m_prenom == p_prenom);
  POSTCONDITION (m_dateNaissance == p_dateNaissance);
  POSTCONDITION (m_telephone == p_telephone);
  INVARIANTS();
}

/**
 * \brief Accesseur du nom de la personne
 * \return le nom
 */

const string& Personne::reqNom()const
{
  return m_nom;
}

/**
 * \brief Accesseur du prénom de la personne
 * \return le prénom
 */

const string& Personne::reqPrenom()const
{
  return m_prenom;
}

/**
 * \brief Accesseur de la date de naissance de la personne
 * \return la date de naissance
 */

const util::Date& Personne::reqDateNaissance() const
{
  return m_dateNaissance;
}


/**
 * \brief Accesseur du numéro de téléphone de la personne
 * \return le numéro de téléphone
 */

const string& Personne::reqTelephone() const
{
  return m_telephone;
}


/**
 * \brief Assignation d'un numéro de téléphone à la personne
 * \param[in] p_telephone le numéro de téléphone de la personne.
 * \pre p_telephone est validé par la fonction validerFormatTelephone.
 * \post m_telephone prend la valeur de p_telephone
 */

void Personne::asgTelephone(const string& p_telephone)
{
  PRECONDITION(util::validerFormatTelephone(p_telephone));
  m_telephone = p_telephone;
  POSTCONDITION( m_telephone == p_telephone);
  INVARIANTS();
}


/**
 * \brief comparaison de deux personnes en se basant sur le nom prenom et date.
 * \return 1 si égales et 0 sinon.
 */

bool Personne::operator== (const Personne& personne) const

{
  return (m_nom == personne.m_nom && m_prenom == personne.m_prenom && m_dateNaissance == personne.m_dateNaissance);
}


/**
 * \brief Affichage des informations de la personne.
 * \return Les informations sur la personne(nom, prenom, date et téléphone) en une string.
 */

string Personne::reqPersonneFormate () const
{
  ostringstream os;
  os<< "Nom                   : "<< m_nom <<endl;
  os<< "Prenom                : "<< m_prenom << endl;
  os<< "Date de naissance     : "<< m_dateNaissance.reqDateFormatee() <<endl;
  os<< "Telephone             : "<< m_telephone << endl;
  
  return os.str();
}


/**
 * \brief Vérifier que les attributs soient toujours valides
 */
void Personne::verifieInvariant() const
{
  INVARIANT (util::validerFormatTelephone(m_telephone));
  INVARIANT (util::validerFormatNom(m_nom));
  INVARIANT (util::validerFormatNom(m_prenom));
 
}

}

