/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_INTERACTABLEITEM_H_
#define INCLUDE_INTERACTABLEITEM_H_
#include "Item.h"

class InteractableItem : public Item {
 public:
  /**
  * @brief constructor for class
  * @param int pID, std::string pName,
  * std::string pDescription, int pUse.
  */
  InteractableItem(int pID, std::string pName, std::string pDescription,
                   int pUse);
  /**
  * @brief The function uses the item
  */
  void useItem();
 private:
  int itemUse; // needs maybe int? what if Item has n>1 uses;
};

#endif // INCLUDE_PLAYERITEM_H_
