/** 
 * \file EntraineurTesteur.cpp
 * \brief tests de la classe Entraineur
 * \author: TIDO FOKOU FANY INGRIDE
 *
 * \date  01 novembre 2023
 */

#include <gtest/gtest.h>
#include <iostream>
#include <sstream>
#include "Date.h"
#include "Entraineur.h"

using namespace std;
using namespace hockey;



 /**
 * \test  constructeur avec paramètres.
 * verification des informations passées
 */
TEST(Entraineur,Constructeur)
{
	Entraineur unEntraineur( "TIDO", "FANY", util::Date(01, 06, 1997), "581-397-4729", "TIDF 9756 0123" , 'F');
	ASSERT_EQ("TIDO",unEntraineur.reqNom());
	ASSERT_EQ("FANY",unEntraineur.reqPrenom());
	ASSERT_EQ(util::Date(01, 06, 1997),unEntraineur.reqDateNaissance());
	ASSERT_EQ("581-397-4729",unEntraineur.reqTelephone());
	ASSERT_EQ("TIDF 9756 0123",unEntraineur.reqNumRAMQ());
	ASSERT_EQ('F',unEntraineur.reqSexe ());
	

}

//cas invalide

 /**
 * \test constructeur qui prend en paramètre un nom invalide de RAMQ.
 * lance une erreur de précondition
 */
TEST(Entraineur,ConstructeurRAMQInvalide)
{
	ASSERT_THROW(Entraineur unEntraineur("TIDO", "FANY", util::Date(01, 06, 1997), "581-397-4729","TIDF 9706 0123" , 'F' ),PreconditionException);
}

 /**
 * \test constructeur qui prend en paramètre un caractère invalide de sexe.
 * lance une erreur de précondition
 */
TEST(Entraineur,ConstructeurSexeInvalide)
{
	ASSERT_THROW(Entraineur unEntraineur( "TIDO", "FANY", util::Date(01, 06, 1997), "581-397-4729","TIDF 9756 0123" , 'A'),PreconditionException);
}

 /**
 * \test constructeur qui prend en paramètre une date de naissance invalide car pas majeur.
 * lance une erreur de précondition
 */
TEST(Entraineur,ConstructeurAgeInvalide)
{
	ASSERT_THROW(Entraineur unEntraineur( "TIDO", "FANY", util::Date(01, 06, 2022), "581-397-4729","TIDF 2256 0123" , 'F'),PreconditionException);
}

/**
 * \brief Création d'une fixture à utiliser pour tester les méthodes public.
 */
class UnEntraineur: public ::testing::Test
{
public:
	UnEntraineur() : 
        UnEntraineurTest ( "TIDO", "FANY", util::Date(01, 06, 1997), "581-397-4729","TIDF 9756 0123" , 'F')
	{}
	;
	Entraineur UnEntraineurTest;
};

/**
 * \test Test de la méthode reqNumClub()
 *     Cas valide: vérifier le retour du numéro de RAMQ de l'entraineur.
 *     Cas invalide: aucun
 */
TEST_F(UnEntraineur, reqNumRAMQ)
{
	ASSERT_EQ("TIDF 9756 0123",UnEntraineurTest.reqNumRAMQ());
}


/**
 * \test Test de la méthode reqSexe()
 *     Cas valide: vérifier le retour du sexe de l'entraineur
 *     Cas invalide: aucun
 */
TEST_F(UnEntraineur, reqSexe)
{
	ASSERT_EQ('F',UnEntraineurTest.reqSexe());
}

/**
 * \test Test de la méthode reqPersonneFormate()
 *        Cas valides: vérifier le retour des informations sur l'entraineur.
 *        Cas invalides: aucun
 */
TEST_F(UnEntraineur, reqPersonneFormate)
{
	std::ostringstream oss;
	oss<< "Nom                   : TIDO"<<endl;
        oss<< "Prenom                : FANY"<<endl;
        oss<< "Date de naissance     : Dimanche le 01 juin 1997"<< endl;
        oss<< "Telephone             : 581-397-4729"<< endl;
        oss<< "Numero de RAMQ        : TIDF 9756 0123"<<endl;
        oss<< "_ _ _ _ _ _ _ _ _ _ _ _ _ _ _";
       
	ASSERT_EQ(oss.str(), UnEntraineurTest.reqPersonneFormate());
}
