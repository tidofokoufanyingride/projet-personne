/** 
 * \file PersonneTesteur.cpp
 * \brief tests de la classe Personne
 * \author: TIDO FOKOU FANY INGRIDE
 *
 * \date  01 novembre 2023
 */

#include <gtest/gtest.h>
#include <sstream>
#include "Date.h"
#include "Personne.h"

using namespace std;
using namespace hockey;

/**
 * \class PersonneTesteur
 * \brief Classe de test dérivé de la classe Personne sans aucune methode ajoutée
 */
class PersonneTesteur : public Personne
{
  public:
  PersonneTesteur (const std::string& p_nom, const std::string& p_prenom,
                 const util::Date& p_dateNaissance, const std::string& p_telephone) :
  Personne (p_nom, p_prenom, p_dateNaissance, p_telephone) { };

  
  virtual std::unique_ptr<Personne> clone () const
  {
    return 0;
  };

};

 /**
 * \test constructeur de la classe PersonneTesteur.
 *     cas valide verification des paramètres entrés
 */
TEST (Personne, Constructeur)
{
  PersonneTesteur unePersonne ("TIDO", "FANY", util::Date (01, 06, 1997), "581-397-4729");
  ASSERT_EQ ("TIDO", unePersonne.reqNom());
  ASSERT_EQ ("FANY", unePersonne.reqPrenom ());
  ASSERT_EQ (util::Date (01, 06, 1997), unePersonne.reqDateNaissance ());
  ASSERT_EQ ("581-397-4729", unePersonne.reqTelephone ());     
}


/**
 * \test constructeur de la classe PersonneTesteur.
 *     cas invalide avec un nom pas valide
 */
TEST (Personne, ConstructeurNomInvalide)
{
  ASSERT_THROW (PersonneTesteur unePersonne ("TI4DO", "FANY", util::Date (01, 06, 1997), "581-397-4729"), PreconditionException);
}


/**
 * \test constructeur de la classe PersonneTesteur.
 *     cas invalide avec prénom non valide
 */
TEST (Personne, ConstructeurPrenomInvalide)
{
  ASSERT_THROW (PersonneTesteur unePersonne ("TIDO", "fa5h", util::Date (01, 06, 1997), "581-397-4729"), PreconditionException);
}


/**
 * \test constructeur de la classe PersonneTesteur.
 *     cas invalide avec le numéro de téléphone(format) non valide
 */
TEST (Personne, ConstructeurInvalideTelephone)
{
  ASSERT_THROW (PersonneTesteur unePersonne ("TIDO", "FANY", util::Date (01, 06, 1997), "5813974729"), PreconditionException);
}


/**
 * \brief Creation d’une fixture a utiliser pour tester les methodes public de la classe personne
 */
class unePersonne : public ::testing::Test
{

public:


  unePersonne () :
  f_personne ("TALIA", "SERENA", util::Date (24, 06, 2023), "581-397-4598") { };
  PersonneTesteur f_personne;
} ;


/**
 * \test Test de la méthode reqNom()
 * 		Cas valide: vérifier la valeur de retour du nom de la personne
 * 		Cas invalide: aucun
 */
TEST_F (unePersonne, reqNom)
{
  ASSERT_EQ ("TALIA", f_personne.reqNom ());
}


/**
 * \test Test de la méthode reqPrenom()
 * 		Cas valide: vérifier la valeur de retour du prénom de la personne
 * 		Cas invalide: aucun
 */
TEST_F (unePersonne, reqPrenom)
{
  ASSERT_EQ ("SERENA", f_personne.reqPrenom ());
}


/**
 * \test Test de la méthode reqDateNaissance()
 * 		Cas valide: vérifier la valeur de retour de la date de naissance de la personne.
 * 		Cas invalide: aucun
 */
TEST_F (unePersonne, reqDateNaissance)
{
  ASSERT_EQ (util::Date (24, 06, 2023), f_personne.reqDateNaissance ());
}


/**
 * \test Test de la méthode reqTelephone()
 * 		Cas valide: vérifier la valeur de retour du numéro de téléphone de la personne.
 * 		Cas invalide: aucun
 */
TEST_F (unePersonne, reqTelephone)
{
  ASSERT_EQ ("581-397-4598", f_personne.reqTelephone ());
}


/**
 * \test Test de la méthode asgTelephone()
 * 		Cas valide: vérifier la valeur de retour du numéro de téléphone après l'assignation.
 * 		Cas invalide: aucun
 */
TEST_F (unePersonne, asgTelephone)
{
  f_personne.asgTelephone("418-324-4356");
  ASSERT_EQ ("418-324-4356", f_personne.reqTelephone ()) ;
}

/**
 * \test Test de la méthode reqPersonneFormate();
 * 		Cas valide: vérifier les informations sur l’objet Personne
 * 		Cas invalide: aucun
 */
TEST_F (unePersonne, reqPersonneFormate)
{ ostringstream oss;
  oss<< "Nom                   : TALIA"<<endl;
  oss<< "Prenom                : SERENA"<<endl;
  oss<< "Date de naissance     : Samedi le 24 juin 2023"<< endl;
  oss<< "Telephone             : 581-397-4598"<< endl;
                
  ASSERT_EQ (oss.str(), f_personne.reqPersonneFormate ());
}

  


