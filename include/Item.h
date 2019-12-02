/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/

#ifndef INCLUDE_ITEM_H_
#define INCLUDE_ITEM_H_

#include "InteractableObject.h"
#include <string>
class Item : InteractableObject {
 public:
  /**
  * @brief item constructor for item name,
  * description, id and Use
  * @param int id, std::string name, std::string description, int itemHasUse
  */
  Item(int id, std::string name, std::string description, int itemHasUse);
  /**
  * @brief destructor for Item class
  */
  virtual ~Item();
  /**
  * @brief function use to set the use of the item
  * @param const int& m to store itemUse
  */
  void setItemUse(const int& m);
  int getItemID();
  int getItemUse();
  std::string getItemName();
  std::string getDescription();

 private:
  /**
  * @brief integer for itemUse
  */
  int itemUse;
};

#endif   // INCLUDE_ITEM_H_
