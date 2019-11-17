/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/
#ifndef INCLUDE_ROOMITEM_H_
#define INCLUDE_ROOMITEM_H_

#include "Item.h"
#include <iostream>
#include <string>
#include <map>
class RoomItem : public Item {
 public:
  /**
  * @brief Constructor of RoomItem
  */
  RoomItem(int id, std::string name, std::string description, int itemHasUse);

  /**
  * @brief this function implements the play function
  */
  void useInstrument();
  /**
  * @brief This function checks to see if furniture contains
  * any items
  */
  void useFurniture();
  void setItemUse(const int& m);
  /**
  * @brief gets item from the furniture
  * @param std::map<std::string, int> item
  * map to create the furniture in the room
  * @return returns an integer from the map
  */
  int getFurniture(std::map<std::string, int> item);
  /**
  * @brief sets the furniture in the room
  * @param std::map<std::string, int> item
  * map to create the furniture in the room
  */
  void setFurniture(std::map<std::string, int> item);
  /**
  * @brief gets item from the furniture
  * @param std::map<std::string, int> item
  * map to create the furniture in the room
  * @return returns an integer from the map
  */
  int getInstrument(std::map<std::string, int> insitem);
  /**
  * @brief sets the furniture in the room
  * @param std::map<std::string, int> item
  * map to create the furniture in the room
  */
  void setInstrument(std::map<std::string, int> item);
  /**
  * @brief This function outputs information
  * when implemented
  */
  void playInstrument();

 private:
  /**
  * map used to store int and string variables for furniture
  */
  std::map<std::string, int> item;
  /**
  * map used to store int and string variables for instrument
  */
  std::map<std::string, int> insitem;
  /**
  * Variable to check if the furniture is open or not
  */
  bool lockStatus = false;
  /**
  * Variable to check if the furniture contains any items
  */
  bool canContain = true;
  /**
  * String variable for Name of furniture and instrument
  */
  std::string name;
  /**
  * integer to store the id
  */
  int id;
  /**
  * String variable for Description of furniture and instrument
  */
  std::string description;
  /**
  * integer to store use of item
  */
  int itemUse;
};
#endif  // INCLUDE_ROOMITEM_H_
