#ifndef INCLUDE_INTERACTABLEOBJECT_H_
#define INCLUDE_INTERACTABLEOBJECT_H_

#include <string>


class InteractableObject {
 public:
  InteractableObject();
  InteractableObject(int, std::string, std::string);
  ~InteractableObject();

  int getInteractableObjectId();
  std::string getInteractableObjectName();
  std::string getInteractableObjectDescription();

  void setInteractableObjectID(int);
  void setInteractableObjectName(std::string);
  void setInteractableObjDescription(std::string);
  void use();
 private:
  int id;
  std::string name;
  std::string description;
  bool interactedWith;
};

#endif // INCLUDE_INTERACTABLEOBJECT_H_
