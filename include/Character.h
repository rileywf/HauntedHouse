/*
 * CPSC 2720 Fall 2019
 * Copyright 2019 Austin Kelly <austin.kelly@uleth.ca>
 */
#ifndef INCLUDE_CHARACTER_H_
#define INCLUDE_CHARACTER_H_

#include "InteractableObject.h"
#include "Item.h"
#include <string>
#include <vector>

class Character {
 public:
  /**
  * @brief Constructor for Character class with Item object
  */
  Character(int id, std::string name, std::string description,
            int health, int atk, int def, Item item);
  /**
  * @brief Constructor for Character class
  */
  Character(int id, std::string name, std::string description,
            int health, int atk, int def);
  /**
  * @brief Destructor for Character class
  */
  ~Character();
  /**
  * @brief Function to set Characters ID
  * @param  \id const int& id to store ID
  */
  void setID(const int& id);
  /**
  * @brief constant integer function that returns an integer
  * @return returns an int variable for ID
  */
  int getID() const;
  /**
  * @brief Function to set the name of the Character
  * @param \n const std::string& n to store the name as
  * a constant string
  */
  void setName(const std::string& n);
  /**
  * @brief function to get the name of the Character
  * @return returns a string variable for the name
  */
  std::string getName() const;
  /**
  * @brief Function to set the description of the character
  * @param \d const std::string& d to set the description
  */
  void setDescription(const std::string& d);
  /**
  * @brief Constant Function to get the description of
  * the character
  * @return returns a string variable for the description
  */
  std::string getDescription() const;
  /**
  * @brief Function to set Characters health status
  * @param  \h const int& h for Characters health status
  */
  void setHP(const int& h);
  /**
  * @brief Function to get Characters health status
  * @return returns Integer variable for health status
  */
  int getHP() const;
  /**
  * @brief Function to set Characters Attack
  * @param   \a const int&  a for Characters Attack
  */
  void setAtk(const int& a);
  /**
  * @brief function to get Characters attack
  * @return returns an integer variable for Characters attack
  */
  int getAtk() const;
  /**
  * @brief Function to set Characters Defence
  * @param \d const int&  d for Characters Defence
  */
  void setDef(const int& d);
  /**
  * @brief function to get Characters defence
  * @return returns an integer variable for Characters defence
  */
  int getDef() const;
  /**
  * @brief Function to store Item
  * @param \item const Item& item takes a constant
  * class object that is by reference
  */
  void storeItem(const Item& item);
  /**
  * @brief Function to remove an Item
  * @param \item const Item& item takes a constant
  * class object that is by reference
  */
  void removeItem(const Item& item);
  /**
  * @brief Function to show items int inventory
  * @return Returns a string variable for the item
  */
  std::string showInventory();
  /**
  * @brief Function to set Location
  * @param \id takes an integer variable for location
  */
  void setLocation(int);
  /**
  * @brief Function to get Characters Location
  * @return Returns integer as Characters Location
  */
  int getLocation();

 protected:
  /**
  * String variable to store name
  */
  std::string name;
  /**
   * String variable to store description
   */
  std::string description;

 private:
  /**
  * Integer variable to store id
  */
  int id;
  /**
   * Integer variable to store health status
   */
  int hp;
  /**
   * Integer variable to store attack
   */
  int atk;
  /**
   * Integer variable to store Defence
   */
  int def;
  /**
   * Vector to store Item objects in Inventory
   */
  std::vector<Item> inventory;
  /**
   * Integer variable to store Current location
   * of the Character
   */
  int currentLocation;
};

#endif  // INCLUDE_CHARACTER_H_
