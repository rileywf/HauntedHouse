#include "InteractableObject.h"
#include <iostream>


InteractableObject::InteractableObject(int objectId, std::string objectName,
                                       std::string objectDescription) {
  setInteractableObjectID(objectId);
  setInteractableObjectName(objectName);
  setInteractableObjDescription(objectDescription);
}

InteractableObject::~InteractableObject() {
}

int InteractableObject::getInteractableObjectId() {
  return this->id;
}

std::string InteractableObject::getInteractableObjectName() {
  return this->name;
}

std::string InteractableObject::getInteractableObjectDescription() {
  return this->description;
}

void InteractableObject::setInteractableObjectID(int id) {
  this->id = id;
}

void InteractableObject::setInteractableObjectName(std::string objName) {
  this->name = objName;
}

void InteractableObject::setInteractableObjDescription(std::string
    objDescription) {
  this->description = objDescription;
}

void InteractableObject::print() {
  std::cout << "Name" << this->getInteractableObjectName() << std::endl <<
            "Description: " << this->getInteractableObjectDescription();
}
