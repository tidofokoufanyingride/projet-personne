/** 
 * \file JoueurTesteur.cpp
 * \brief tests de la classe Joueur
 * \author: TIDO FOKOU FANY INGRIDE
 *
 * \date  01 novembre 2023
 */


#include <gtest/gtest.h>
#include <sstream>
#include "Date.h"
#include "Joueur.h"
/*
 * Simple C++ Test Suite
 */

using namespace std;
using namespace hockey;

 /**
 * \test constructeur qui prend en paramètre les informations du joueur.
 *   cas valide
 */
TEST(Joueur,Constructeur)
{
	Joueur unJoueur ("TIDO", "FANY", util::Date(01, 06, 2007), "581-397-4729","centre");
	ASSERT_EQ("TIDO",unJoueur.reqNom());
	ASSERT_EQ("FANY",unJoueur.reqPrenom());
	ASSERT_EQ(util::Date(01, 06, 2007),unJoueur.reqDateNaissance());
	ASSERT_EQ("581-397-4729",unJoueur.reqTelephone());
	ASSERT_EQ("centre",unJoueur.reqPosition());
	
}


 /**
 * \test constructeur qui prend en paramètre une position invalide.
 * lance une erreur de précondition
 * cas invalide : position invalide.
 */

TEST(Joueur,ConstructeurPositionInvalide)
{
	ASSERT_THROW(Joueur unJoueur("TIDO", "FANY", util::Date(01, 06, 2007), "581-397-4729", "avant-centre" ),PreconditionException);
}


/**
 * \test constructeur qui prend en paramètre une date invalide.
 * lance une erreur de précondition
 * cas invalide : age non valide car 15 <= age<= 17.
 */
TEST(Joueur,ConstructeurAgeInvalide)
{
	ASSERT_THROW(Joueur unJoueur( "TIDO", "FANY", util::Date(01, 06, 2000), "581-397-4729","centre"),PreconditionException);
}


/**
 * \brief Création d'une fixture à utiliser pour les méthodes public de la classe de test
 */
class UnJoueur: public ::testing::Test
{
public:
	UnJoueur() :
                 UnJoueurTest( "TIDO", "FANY", util::Date(01, 06, 2007), "581-397-4729", "centre") {};
                 
	Joueur UnJoueurTest;
};



/**
 * \test Test de la méthode reqPosition()
 *     Cas valide: vérifier la valeur de retour de la position du joueur 
 *     Cas invalide: aucun
 */

TEST_F(UnJoueur, reqPosition)
{
	ASSERT_EQ("centre", UnJoueurTest.reqPosition());
}


/**
 * \test Test de la méthode asgPosition()
 *     Cas valide: vérifier la valeur de retour de la position du joueur après l'assignation.
 *     Cas invalide: aucun
 */
TEST_F(UnJoueur, asgPosition)
{       
        UnJoueurTest.asgPosition ("ailier");
	ASSERT_EQ("ailier", UnJoueurTest.reqPosition());
}

/**
 * \test Test de la méthode reqPersonneFormate()
 *        Cas valides: vérifier le retour des informations sur le joueur.
 *        Cas invalides: aucun
 */
TEST_F(UnJoueur, reqPersonneFormate)
{
	std::ostringstream oss;
	oss<< "Nom                   : TIDO"<<endl;
        oss<< "Prenom                : FANY"<<endl;
        oss<< "Date de naissance     : Vendredi le 01 juin 2007"<< endl;
        oss<< "Telephone             : 581-397-4729"<< endl;
        oss<< "Position              : centre"<<endl;
        oss<<"_ _ _ _ _ _ _ _ _ _ _ _ _ _ _ "<<endl;
      
	ASSERT_EQ(oss.str(), UnJoueurTest.reqPersonneFormate());
}
