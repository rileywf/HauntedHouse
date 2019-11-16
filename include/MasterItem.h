/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/
#ifndef INCLUDE_MASTERITEM_H_
#define INCLUDE_MASTERITEM_H_

#include <iostream>
#include "InteractableObject.h"
class MasterItem : public InteractableObject {
 public:
   MasterItem();
  MasterItem(int itemID, std::string itemName, std::string itemDescription);
  virtual ~MasterItem();
  virtual void useInstrument() = 0;
  virtual void useFurniture() = 0;
  virtual void print();
 private:
  int itemID;
  std::string itemName;
  std::string itemDescription;
};

#endif // INCLUDE_MASTERITEM_H_
