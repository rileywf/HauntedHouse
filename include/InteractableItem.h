
#ifndef INCLUDE_INTERACTABLEITEM_H_
#define INCLUDE_INTERACTABLEITEM_H_
#include "Item.h"

class InteractableItem : public Item {
public:
  InteractableItem(int pID, std::string pName, std::string pDescription, int pUse);
  void useItem();
private:
  int itemUse; // needs maybe int? what if Item has n>1 uses;
};

#endif // INCLUDE_PLAYERITEM_H_
