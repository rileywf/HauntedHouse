/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_MASTERITEM_H_
#define INCLUDE_MASTERITEM_H_


#include "InteractableObject.h"
class MasterItem : public InteractableObject {
 public:
  MasterItem(int itemID, std::string itemName, std::string itemDescription);
  virtual ~MasterItem();

  virtual void print();
};

#endif // INCLUDE_MASTERITEM_H_
