/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#ifndef INCLUDE_ITEM_H_
#define INCLUDE_ITEM_H_

#include "MasterItem.h"

class Item : public MasterItem {
public:
  Item(int id, std::string name, std::string description);
  virtual ~Item();
  void useItem();

private:
  int itemUse;
  bool myItem; // essentially a sate to see what has happened to the item
};
#endif // INCLUDES_ITEM_H_
