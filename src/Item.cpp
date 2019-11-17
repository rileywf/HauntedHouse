
#include "Item.h"
#include <string>

Item::Item(int id, std::string name, std::string description, int itemHasUse) :
  InteractableObject(id, name, description) {
  setItemUse(itemHasUse);
}

void Item::setItemUse(const int& m) {
  this->itemUse = m;
}

 std::string Item::getItemName() {
  return this->getInteractableObjectName();
 }
