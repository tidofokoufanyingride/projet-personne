/**
 * \file Joueur.cpp
 * \brief Implementation de la classe Joueur dérivé de la classe Personne
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 * \version 0.1
 * \date  01 novembre 2023
 */

#include "Joueur.h"
#include <array>
#include <algorithm>
#include <memory>
#include <sstream>
using namespace std;
namespace hockey
{
   /**
 * \brief Constructeur avec passage de paramètres.
 *        Construction d'un objet Joueur à partir des paramètres passées.
 * \param[in] p_nom est de type string qui est le nom du joueur.
 * \param[in] p_prenom est de type string qui est le prénom du joueur.
 * \param[in] p_dateNaissance est de type Date qui est la date de naissance du joueur.
 * \param[in] p_telephone est de type string qui est le numéro de téléphone du joueur.
 * \param[in] p_position est de type string qui est la position du joueur.
 * \pre p_position doit être une position parmi (ailier, centre, défenseur. gardien).
 * \pre p_dateNaissance doit être entre 15 et 17 ans.
 * \post m_position prend la valeur de p_position.
 */
  
  Joueur::Joueur (const string& p_nom, const string& p_prenom, const util::Date& p_dateNaissance, const string& p_telephone, const string& p_position)
  :Personne(p_nom, p_prenom, p_dateNaissance, p_telephone), m_position(p_position)
  {
    array<string, 4>listePosition { "ailier", "centre", "défenseur", "gardien"};
    PRECONDITION(find(begin(listePosition),end(listePosition),p_position) != end(listePosition));
    PRECONDITION (util::Date() - p_dateNaissance >=15*365 && util::Date() - p_dateNaissance <=17*365);
    POSTCONDITION (m_position == p_position);
    INVARIANTS ();
  }
  
  
  /**
 * \brief Accesseur de la position du joueur
 * \return la position
 */
  const string& Joueur::reqPosition() const
  {
    return m_position;
  }
  
  
  
/**
 * \brief Assignation d'une position au joueur
 * \param[in] p_position la nouvelle position du joueur.
 * \pre p_position doit être dans les position connues.
 * \post m_position prend la valeur de p_position
 */

  void Joueur::asgPosition(const string& p_position)
  {
    array<string, 4>listePosition {"ailier", "centre", "défenseur", "gardien"};
    PRECONDITION (find(begin(listePosition),end(listePosition),p_position) != end(listePosition));
    m_position = p_position;
    POSTCONDITION (m_position == p_position);
    INVARIANTS ();
  }
  
  
  /**
 * \brief Affichage des informations du joueur.
 * \return Les informations sur le joueur en une string.
 */
  string Joueur::reqPersonneFormate () const
  {
    ostringstream os;
    os << Personne::reqPersonneFormate ();
    os << "Position              : "<< m_position<<endl;
    os << "_ _ _ _ _ _ _ _ _ _ _ _ _ _ _ "<<endl;
    
    return os.str();
  }
  
  
  /**
 * \brief Clone de personne.
 * \return un pointeur qui pointe vers une personne de type Joueur.
 */
std::unique_ptr<Personne> Joueur::clone () const
  {
    return make_unique <Joueur> (*this);
  }


/**
 * \brief Vérifier que les attributs soient toujours valides.
 */
void Joueur::verifieInvariant () const
{
  array<string, 4>listePosition { "ailier", "centre", "défenseur", "gardien"};
  INVARIANT (find(begin(listePosition),end(listePosition),m_position) != end(listePosition));
  INVARIANT (util::Date()- Personne::reqDateNaissance() >=15*365 && util::Date()- Personne::reqDateNaissance()<=17*365);
}
}


