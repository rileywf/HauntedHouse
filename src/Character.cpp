/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*/
#include <algorithm>
#include "Character.h"
#include "Exceptions.h"

Character::Character(int id, std::string name, std::string description,
                     int health, int atk, int def, Item item) {
  setID(id);
  setName(name);
  setDescription(description);
  setHP(health);
  setAtk(atk);
  setDef(def);
  storeItem(item);
}

Character::Character(int id, std::string name, std::string description,
                     int health, int atk, int def) {
  setID(id);
  setName(name);
  setDescription(description);
  setHP(health);
  setAtk(atk);
  setDef(def);
}

Character::~Character(){}

void Character::setID(const int& id) {
  if (id < 0 || id > 100)
    throw id_out_of_range_error("ID numbers can only be between 0 and 100");
  else
  this->id = id;
}
int Character::getID() const {
  return this->id;
}

void Character::setName(const std::string& n) {
  this->name = n;
}
std::string Character::getName() const {
  return this->name;
}


void Character::setDescription(const std::string& d) {
  this->description = d;
}

std::string Character::getDescription() const {
  return this->description;
}

void Character::setHP(const int& h) {
  if (h < 0 || h > 100)
    throw illegal_stat_error("HP can only be between 0 and 100");
  hp = h;
}

int Character::getHP() const {
  return hp;
}

void Character::setAtk(const int& a) {
  if (a <= 0 || a > 100)
    throw illegal_stat_error("Atk can only be set between 1 and 100");
  atk = a;
}

int Character::getAtk() const {
  return atk;
}

void Character::setDef(const int& d) {
  if (d <= 0 || d > 100)
    throw illegal_stat_error("Def can only be set between 1 and 100");
  def = d;
}

int Character::getDef() const {
  return def;
}

void Character::storeItem(const Item& item) {
  this->inventory.push_back(item);
}

void Character::removeItem(const Item& item) {
/*  auto it = std::find_if(this->inventory.begin(), this->inventory.end(),
                         [&](const Item& myitem){return myitem.id == item.id;});*/
                         ///TODO IMPLEMENT ME
}

std::vector<Item>& Character::getInventory() {
  return this->inventory;
}
