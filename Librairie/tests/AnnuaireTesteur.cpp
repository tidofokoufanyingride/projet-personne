
/** 
 * \file AnnuaireTesteur.cpp
 * \brief tests de la classe Annuaire
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 *
 * \date  11 decembre 2023
 */

#include <gtest/gtest.h>
#include <iostream>
#include <sstream>
#include "Date.h"
#include "Entraineur.h"
#include "Annuaire.h"
#include "Personne.h"
#include "Joueur.h"
#include "PersonneException.h"
using namespace std;
using namespace hockey;

 /**
 * \test constructeur qui prend en paramètre un nom valide d'annuaire.
 *     cas valide verification des paramètres entrés
 */
  
TEST(Annuaire,Constructeur)
{
  string nom = "Les Beatles";
	Annuaire unAnnuaire(nom);
	ASSERT_EQ("Les Beatles",unAnnuaire.reqNomClub());
        ASSERT_EQ(0, unAnnuaire.nbrePersonneEnregistre ());
	
}


/**
* \test Constructeur par copie d'un annuaire à partir d'un annuaire passé en paramètre.
*/
TEST(Annuaire, ConstructeurCopie)
{string nom = "Les Beatles";
	Annuaire unAnnuaire(nom);
        Annuaire autreAnnuaire (unAnnuaire);
	ASSERT_EQ("Les Beatles",autreAnnuaire.reqNomClub());
	
}


/**
* \test opérateur d'assignation qui construit un objet à partir d'un autre objet.
*/

TEST(Annuaire, ConstructeurAssignation)
{string nom = "Les Beatles";
	Annuaire unAnnuaire(nom);
        Annuaire autreAnnuaire = unAnnuaire;
	ASSERT_EQ("Les Beatles",unAnnuaire.reqNomClub());
	
}


/**
* \test cas invalide de constructeur avec nom invalide.
*/
TEST(Annuaire,ConstructeurNomInvalide)
{
  string S = "fast 3tgfgg";

	ASSERT_THROW(Annuaire unAnnuaire(S),PreconditionException);
}


/**
 * \brief Création d'une fixture à utiliser pour tester les méthodes public de la classe 
 * insertion des personnes par la methode ajouterPersonne() et verification des paramètres entrées.
 */
class UnAnnuaire: public ::testing::Test
{
public:
  string nom = "Les Beatles";
	UnAnnuaire() : 
        UnAnnuaireTest(nom)
	{
          Entraineur unEntraineur( "TIDO", "FANY", util::Date(01, 06, 1997), "581-397-4729", "TIDF 9756 0123" , 'F');
          Joueur unJoueur ("TIDO", "FANY", util::Date(01, 06, 2007), "581-397-4729", "centre");
          UnAnnuaireTest.ajouterPersonne (unEntraineur);
          UnAnnuaireTest.ajouterPersonne (unJoueur);
        }
	;
	Annuaire UnAnnuaireTest;
};
/**
 * \test Test de la méthode reqNumClub()
 *     Cas valide: vérifier la valeur de retour du nom de l'annuaire.
 *     Cas invalide: aucun
 */
TEST_F(UnAnnuaire, reqNomClub)
{
	ASSERT_EQ("Les Beatles", UnAnnuaireTest.reqNomClub());
}


/**
 * \test Test de la lancer de l'exception PersonneDejaPresenteException
 *     Cas valide: vérifier si la methode ajouterPersonne lance bien une exception lorsque
 * la personne est déjà présente dans l'annuaire.
 *    cas invalide 1
 */
TEST_F(UnAnnuaire, PersonneDejaPresenteException)
{
  Joueur Joueuse ("TIDO", "FANY", util::Date(01, 06, 2007), "581-675-4729", "gardien");
	
        ASSERT_THROW(UnAnnuaireTest.ajouterPersonne (Joueuse), PersonneDejaPresenteException);
}


/**
 * \test Test de la lancer de l'exception PersonneAbsenteException
 *     Cas valide: vérifier si la methode supprimerPersonne lance bien une exception lorsque
 * la personne n'est pas présente dans l'annuaire.
 *    cas valide 1
 *    cas invalide 1 
 */
TEST_F(UnAnnuaire, PersonneAbsenteException)
{
  
        ASSERT_THROW(UnAnnuaireTest.supprimerPersonne ("TALIA", "SERENA", util::Date(1,1,2000)), PersonneAbsenteException);
}


/**
 * \test Test de la méthode nbrePersonneEnregistre()
 *     Cas valide: vérifier le retour du nombre de personnes enregistrées dans l'annuaire
 *     Cas invalide: aucun
 */
TEST_F(UnAnnuaire, nbrePersonneEnregistre)
{
	ASSERT_EQ(2, UnAnnuaireTest.nbrePersonneEnregistre ());
}


/**
 * \test Test de la méthode supprimerPersonne()
 *     Cas valide: vérifier le retour du nombre de personnes enregistrées dans l'annuaire 
 * après l'utilisation de la méthode supprimerPersonne.
 *     
 */
TEST_F(UnAnnuaire, supprimerPersonne)
{
      UnAnnuaireTest.supprimerPersonne ( "TIDO", "FANY", util::Date(01, 06, 1997));
        ASSERT_EQ(1, UnAnnuaireTest.nbrePersonneEnregistre ());
}


/**
 * \test Test de la méthode reqAnnuaireFormate()
 *        Cas valides: vérifier le retour des informations sur les personnes entrées dans l'annuaire.
 *        Cas invalides: aucun
 */
TEST_F(UnAnnuaire, reqAnnuaireFormate)
{
	std::ostringstream oss;
        oss<< "Club  : Les Beatles"<<endl;
	oss<< "Nom                   : TIDO"<<endl;
        oss<< "Prenom                : FANY"<<endl;
        oss<< "Date de naissance     : Dimanche le 01 juin 1997"<< endl;
        oss<< "Telephone             : 581-397-4729"<< endl;
        oss<< "Numero de RAMQ        : TIDF 9756 0123"<<endl;
        oss<< "_ _ _ _ _ _ _ _ _ _ _ _ _ _ _"<<endl;
        oss<< "Nom                   : TIDO"<<endl;
        oss<< "Prenom                : FANY"<<endl;
        oss<< "Date de naissance     : Vendredi le 01 juin 2007"<< endl;
        oss<< "Telephone             : 581-397-4729"<< endl;
        oss<< "Position              : centre"<<endl;
        oss<< "_ _ _ _ _ _ _ _ _ _ _ _ _ _ _ "<<endl<<endl;
        
	ASSERT_EQ(oss.str(), UnAnnuaireTest.reqAnnuaireFormate());
}


