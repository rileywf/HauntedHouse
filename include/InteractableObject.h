/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_INTERACTABLEOBJECT_H_
#define INCLUDE_INTERACTABLEOBJECT_H_

#include <string>


class InteractableObject {
 public:
  InteractableObject(int id, std::string name, std::string description);

  int getInteractableObjectID();
  std::string getInteractableObjectName();
  std::string getInteractableObjectDescription();

  void setInteractableObjectID(int&);
  void setInteractableObjectName(std::string&);
  void setInteractableObjDescription(std::string&);
 private:
  int id;
  std::string name;
  std::string description;
};


#endif  // INCLUDE_INTERACTABLEOBJECT_H_
