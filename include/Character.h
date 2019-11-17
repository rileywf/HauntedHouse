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
  Character(int id, std::string name, std::string description,
             int health, int atk, int def, Item item);
  Character(int id, std::string name, std::string description,
             int health, int atk, int def);

  ~Character();
  void setID(const int& id);
  int getID() const;

  void setName(const std::string& n);
  std::string getName() const;


  void setDescription(const std::string& d);
  std::string getDescription() const;

  void setHP(const int& h);
  int getHP() const;

  void setAtk(const int& a);
  int getAtk() const;

  void setDef(const int& d);
  int getDef() const;

  void storeItem(const Item& item);
  void removeItem(const Item& item);
  std::string showInventory();

  void setLocation(int);
  int getLocation();

 protected:
  std::string name;
  std::string description;

 private:
  int id;
  int hp;
  int atk;
  int def;
  std::vector<Item> inventory;
  int currentLocation;
};

#endif  // INCLUDE_CHARACTER_H_
