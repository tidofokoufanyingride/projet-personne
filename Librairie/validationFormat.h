/** 
 * \file validationFormat.h
 * \brief Prototype des fonctions de validation 
 * \author: TIDO FOKOU FANY INGRIDE & ABDOUL RAOUF AYOUBA WISSINA
 *
 * \date  
 */


#ifndef VALIDATIONFORMAT_H
#define VALIDATIONFORMAT_H
#include <iostream>
#include <string>

namespace util
{
bool validerFormatTelephone(const std::string& p_telephone);
bool validerFormatNumRAMQ(const std::string& p_numero, const std::string& p_nom,
                          const std::string& p_prenom,int p_jourNaissance,
                          int p_moisNaissance, int p_anneeNaissance, char p_sexe);

bool validerFormatNom(const std::string& p_nom);

}// namespace util
#endif /* VALIDATIONFORMAT_H */

