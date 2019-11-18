/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#include "Item.h"
#include <string>

Item::Item() {
}

Item::Item(int id, std::string name, std::string description, int itemHasUse) :
  InteractableObject(id, name, description) {
  setItemUse(itemHasUse);
}

Item::~Item() {

}

void Item::setItemUse(const int& m) {
  this->itemUse = m;
}

 std::string Item::getItemName() {
  return this->getInteractableObjectName();
 }
std::string Item::getDescription() {
  return this->getInteractableObjectDescription();
}
