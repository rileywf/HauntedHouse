/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* Copyright 2019 Austin Kelly <austin.kelly@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_ROOM_H_
#define INCLUDE_ROOM_H_

#include "InteractableObject.h"
#include "Directions.h"
#include "NPC.h"
#include "Enemy.h"
#include "Item.h"
#include "Exceptions.h"
#include <string>
#include <vector>

class Room {
 public:
  /**
  * @brief Constructor for Room Class
  */
  Room(int, std::string, std::string, DIRECTION,
       DIRECTION, DIRECTION, DIRECTION, Item*);
  /**
  * @brief Function to set the Room ID
  * @param const int& r constant integer variable
  * to store Room ID
  */
  void setRoomID(const int& r);
  /**
   * @brief Function to set the Room Name
   * @param const std::string& n constant
   * string variable to set Room name
   */
  void setRoomName(const std::string& n);
  /**
   * @brief Function to set the Room description
   * @param const std::string& d constant
   * string variable to set Room description
   */
  void setRoomDescription(const std::string& d);
  /**
   * @brief Function to set the Room direction
   * @param DIRECTION& Direction class object
   * to set direction
   */
  void setDirections(DIRECTION&);
  /**
  * @brief Function to get the Room ID
  * @return it returns an integer variable
  */
  int& getRoomID();
  /**
  * @brief Function to get Room Name
  * @return Returns a string variable
  * for Room name
  */
  std::string& getRoomName();
  /**
  * @brief Function to get Room Description
  * @return Returns a string variable
  * for Room Description
  */
  std::string& getRoomDescription();
  /**
  * @brief Function to get Room Directions
  * @return Returns a string variable
  * for Room Directions
  */
  std::string getDirections();
  /**
  * @brief Function to get the next
  * Room ID and Direction
  * @return it returns an integer variable
  * for Room ID and Direction
  */
  int getNextID(int, DIRECTION);
  /**
  * @brief Function to set the item
  * in the room
  * @param Takes an Item class Object pointer
  */
  void setItem(Item*);
  /**
  * @brief Function to get the Item from the room
  * @return Returns an Item class Object pointer
  */
  Item* getItem();
  /**
  * @brief Function to get String Item
  * @return Returns a string variable
  */
  std::string getStringItem();
  /**
  * @brief Function to remove Item
  */
  void removeItem();
  /**
  * @brief Function to Print Dialogue
  * @param Integer variable for Dialogue
  */
  void printDialogue(int);
  /**
  * @brief Function to set Lock for Room
  */
  void setLock();
  /**
  * @brief Function to Check lock for Room
  * @return Returns a Bool variable
  */
  bool CheckLock();
  /**
  * @brief Function to set NPC
  * @param  NPC class object pointer
  */
  void setNPC(NPC*);


 private:
  /**
  * Integer variable to store ROOM ID
  */
  int RoomID;
  /**
  * String variable to store Room name
  */
  std::string roomName;
  /**
  * String variable to store description
  */
  std::string description;
  /**
  * Vector of Directions to store directions
  */
  std::vector<DIRECTION> direction;
  /**
  * Bool variable to check if an enemy
  * is present in the Room
  */
  bool hasEnemy;
  /**
  * Bool variable to check if the Room
  * is locked
  */
  bool isLocked;
  /**
  * String variable to store name
  */
  Item* item;
  /**
  * String variable to store name
  */
  NPC npc;
// Enemy* enemy;
};

#endif  // INCLUDE_ROOM_H_
