/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/
#include "RoomItem.h"

RoomItem::RoomItem(int id, std::string name,
                   std::string description, int itemHasUse)
  : Item( id, name, description,  itemHasUse) {
  setItemUse(itemHasUse);
}
void RoomItem::useInstrument() {
  playInstrument();
}
void RoomItem::useFurniture() {
  std::map<std::string, int>::iterator it;
  it = item.find("Wardrobe");
  if ((canContain=false)|| it!=item.find("Wardrobe")) {
    std::cout<< "It does not contain any item"<<std::endl;
  } else
    std::cout<<"The item has been acquired"<<std::endl;
}
void RoomItem::setItemUse(const int& m) {
  this->itemUse = m;
}
void RoomItem::playInstrument() {
  std::cout<< "Music is playing"<<std::endl;
}

void RoomItem::setInstrument(std::map<std::string, int> insitem) {
  insitem["Piano"]= 2;
  std::cout << "The Instrument in the room is a piano"<<std::endl;
}

int RoomItem::getInstrument(std::map<std::string, int> insitem) {
  return insitem["Piano"];
}

void RoomItem::setFurniture(std::map<std::string, int> item) {
  if (lockStatus!=true) {
    item["Wardrobe"]=1;
    std::cout << "The Furniture in the room is the Wardrobe"<<std::endl;
  } else
    std::cout<< "The Furniture is locked!"<<std::endl;
  item["Wardrobe"];
}

int RoomItem::getFurniture(std::map<std::string, int> item) {
  return item["Wardrobe"];
}
