#include "InteractableObject.h"


InteractableObject::InteractableObject(int objectId, std::string objectName,
                                       std::string objectDescription) {
  setInteractableObjectID(objectId);
  setInteractableObjectName(objectName);
  setInteractableObjDescription(objectDescription);
}

void InteractableObject::setInteractableObjectID(int id) {
  this->id = id;
}

void InteractableObject::setInteractableObjectName(std::string objName) {
  this->name = objName;
}

void InteractableObject::setInteractableObjDescription(std::string objDescription) {
  this->description = objDescription;
}
