/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#ifndef INCLUDE_ITEM_H_
#define INCLUDE_ITEM_H_

#include "InteractableObject.h"
#include <string>
class Item : InteractableObject {
public:
  Item(int id, std::string name, std::string description, int itemHasUse);

  virtual ~Item() {}

  void setItemUse(const int& m);
  std::string getItemName();

private:
  int itemUse;
};
#endif // INCLUDES_ITEM_H_
