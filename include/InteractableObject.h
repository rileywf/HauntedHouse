/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_INTERACTABLEOBJECT_H_
#define INCLUDE_INTERACTABLEOBJECT_H_

#include <string>
class InteractableObject {
 public:
  InteractableObject();
  InteractableObject(int objectId, std::string objectName,
                     std::string objectDescription);
  ~InteractableObject();

  int getInteractableObjectId();
  std::string getInteractableObjectName();
  std::string getInteractableObjectDescription();

  void setInteractableObjectID(int objID);
  void setInteractableObjectName(std::string objName);
  void setInteractableObjDescription(std::string objDescription);

 private:
  int id;
  std::string name;
  std::string description;
};

#endif  // INCLUDE_INTERACTABLEOBJECT_H_
