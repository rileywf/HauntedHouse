/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#include "InteractableObject.h"
#include <iostream>
InteractableObject::InteractableObject() {}

InteractableObject::InteractableObject(int objectId, std::string objectName,
                                       std::string objectDescription) {
  setInteractableObjectID(objectId);
  setInteractableObjectName(objectName);
  setInteractableObjDescription(objectDescription);
}

int InteractableObject::getInteractableObjectID() {
  return this->id;
}

std::string InteractableObject::getInteractableObjectName() {
  return this->name;
}

std::string InteractableObject::getInteractableObjectDescription() {
  return this->description;
}

void InteractableObject::setInteractableObjectID(int& id) {
  this->id = id;
}

void InteractableObject::setInteractableObjectName(std::string& objName) {
  this->name = objName;
}

void InteractableObject::setInteractableObjDescription(std::string&
    objDescription) {
  this->description = objDescription;
}
