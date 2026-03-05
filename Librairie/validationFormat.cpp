/** 
 * \file validationFormat.cpp
 * \brief Implantation des fonctions de validation 
 * \author: TIDO FOKOU FANY INGRIDE
 *
 * \date  
 */
#include <iostream>
#include "validationFormat.h"
#include <string>
#include <array>
#include <sstream>

using namespace std;
namespace util
{
bool validerFormatTelephone(const std::string& p_telephone)

{
  
  array<std::array<char,3>, 31> codeRegional {{{'4','0','3'},{'7','8','0'}, {'6','0','4'}, {'2','3','6'}, {'2','5','0'}, {'7','7','8'},
                            {'2','0','4'},{'4','3','1'}, {'5','0','6'}, {'9','0','2'}, {'9','0','5'}, {'5','1','9'}, {'2','8','9'},{'7','0','5'}, 
                            {'6','1','3'},{'8','0','7'}, {'4','1','6'}, {'6','4','7'}, {'4','3','8'}, {'5','1','4'}, {'4','5','0'}, {'5','7','9'},  
                            {'4','1','8'},{'5','8','1'}, {'8','1','9'}, {'8','7','3'}, {'3','0','6'},{'7','0','9'}, {'8','6','7'},{'8','0','0'},
                            {'9','6','6'}}};
  
  bool formatValide = false;
  if(p_telephone.size() == 12)
    {
      formatValide= true;
      int i= 0;
      while(formatValide == true && i<12)
        {
          if(isdigit(p_telephone[i])) 
            {
              formatValide = true;
            }
          else
            {
              if((i == 3 ||i == 7) && p_telephone[i]== '-')
                {formatValide = true;}
              else {formatValide = false;}
            }
          i++;
        }
      if(formatValide)
        {int NbreEntree =0;
          for (int j=0;j<31 && NbreEntree <3; j++)
            {
              NbreEntree= 0;
              formatValide = true;
              for(int k=0; k<3; k++)
                {
                  if(formatValide)
                    {
                      if(codeRegional[j][k] == p_telephone[k])
                        {formatValide = true; NbreEntree++;}
                      else{formatValide = false;}
                    }
                }
                
            }
        }
    
    }           
  return formatValide;
}



bool validerFormatNumRAMQ(const std::string& p_numero, const std::string& p_nom,
                          const std::string& p_prenom,int p_jourNaissance,
                          int p_moisNaissance, int p_anneeNaissance, char p_sexe)
{
  bool valide = false;
  if(p_numero.size() == 14)
    {valide = true;
      if(p_numero[4]== ' ' && p_numero[9]== ' ' && valide)
        {
          for(int i=0; i<3; i++)
            {
              if(p_nom[i] == p_numero[i] && valide)
                {
                  valide = true;
                }
              else
                {
                  if(p_nom.size()== 2 && p_numero[2] == 'X' && valide)
                    {valide = true;}
                  else{valide = false;}
                }
            }
      
          if(p_numero[3] == p_prenom[0] && valide)
            {
              string anneeConverti = to_string (p_anneeNaissance);
              for(int i= 0; i<2 ; i++)
                 {
                   if(p_numero[i+5] == anneeConverti[i+2] && valide)
                     {
                       valide = true;
                     }
                   else
                     {
                       valide = false;
                     }
                  }
              
              if(valide)
              
                {
                
                  if(p_sexe == 'F' || p_sexe == 'M')
                    {
                      string jourConverti = to_string (p_jourNaissance);
                      if(jourConverti.size() == 1 && p_numero[10]== '0' && valide && p_numero[11]== jourConverti[0])
                        {valide == true;}
                      else 
                        { 
                          for(int k= 0; k<2; k++)
                            {
                              if(p_numero[k+10]== jourConverti[k] && valide)
                                {valide = true;}
                              else {valide = false;}
                            }
                        }
                     
                       
                      /*verification du code administratif*/
                      for(int i=0; i<2; i++)
                        {
                          if(isdigit(p_numero[i+12]) && valide)
                            {valide = true;}
                          else{valide = false;}
                        }
                      if(p_sexe == 'F' && valide)
                        {
                          p_moisNaissance = p_moisNaissance + 50;
                          string moisFConverti = to_string(p_moisNaissance);
                          for(int k= 0; k<2; k++)
                             {
                               if(p_numero[k+7] == moisFConverti[k] && valide)
                                 {valide = true;}
                               else{valide = false;}
                             }
                        }
                      else
                        {
                          string moisMConverti = to_string(p_moisNaissance);
                          if(moisMConverti.size() == 1 && p_numero[7]== '0' && valide && moisMConverti[0] == p_numero[8])
                            {valide = true;}
                          else 
                            {
                              for(int k= 0; k<2; k++)
                                {
                                  if(p_numero[k+7] == moisMConverti[k] && valide)
                                    {valide = true;}

                                  else{valide = false;}
                                
                                }
                            }
                        }
                    }
                  else{valide = false;}
                }
           }
          else{valide = false;}
    
       }
      else{valide = false;}
   }       
  return valide;
}



bool validerFormatNom (const string& p_nom)
{
  bool valide = false;
  if(p_nom.size() != 0)
    {
      valide = true;
      for (int i=0; i< p_nom.size(); i++)
        {
          if((isalpha(p_nom[i]) || p_nom[i]== ' ') && valide)
            {
              valide = true;
            }
          else{valide = false;}
        }  
    }
  else {valide = false;}
  

  return valide;
  
}

}// namespace util
