#ifndef INCLUDES_ITEM_H_
#define INCLUDE_ITEM_H_
#include "InteractableObject.h"
class Item: public InteractableObject {
 public:
  Item(int itemID, std::string itemName, std::string itemDescription);


};
#endif // INCLUDES_ITEM_H_
