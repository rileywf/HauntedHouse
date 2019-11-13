
#include <string>
class InteractableObject {
public:
  InteractableObject();
  InteractableObject(int objectId, std::string objectName, std::string objectDescription);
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
