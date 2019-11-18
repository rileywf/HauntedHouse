/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/
#ifndef INCLUDE_INTERACTABLEOBJECT_H_
#define INCLUDE_INTERACTABLEOBJECT_H_

#include <string>

class InteractableObject {
 public:
   InteractableObject();
  /**
  * @brief InteractableObject constructor for item name,
  * description and Id
  * @param int id, std::string name, std::string description
  */
  InteractableObject(int id, std::string name, std::string description);
  /**
  * @brief Function used to get Id
  * @return returns an integer variable
  */
  int getInteractableObjectID();
  /**
  * @brief function used to get the object name
  * @return returns a string variable for objects name
  */
  std::string getInteractableObjectName();
  /**
  * @brief function used to get the object description
  * @return returns a string variable for objects description
  */
  std::string getInteractableObjectDescription();
  /**
  * @brief function used to set object id
  * @return integer variable to store id
  */
  void setInteractableObjectID(int&);
  /**
  * @brief function used to set object name
  * @return string variable to store object name
  */
  void setInteractableObjectName(std::string&);
  /**
  * @brief function used to set object description
  * @return string variable to store object description
  */
  void setInteractableObjDescription(std::string&);

 private:
  /**
  * integer variable to store item use.
  */
  int itemUse;
  /**
  * integer variable to store itemid.
  */
  int id;
  /**
  * string variable to store item name.
  */
  std::string name;
  /**
  * string variable to store item description.
  */
  std::string description;
};


#endif  // INCLUDE_INTERACTABLEOBJECT_H_
