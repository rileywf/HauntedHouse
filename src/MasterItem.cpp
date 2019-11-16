/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/
#include "MasterItem.h"
MasterItem::MasterItem(){
}
MasterItem::MasterItem(int itemID, std::string itemName,
                       std::string itemDescription)
  : InteractableObject(itemID, itemName, itemDescription) {
}
MasterItem::~MasterItem() {
}

void MasterItem::print() {
  std::cout<<this->itemID;
  std::cout<<this->itemName;
  std::cout<<this->itemDescription;
}
