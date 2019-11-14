/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/

#include "furniture.h"
#include "instrument.h"
#include <iostream>

void Furniture::use() {
  std::map<std::string, int>::iterator it;
  it = item.find("Wardrobe");
  if (std::canContain=false|| it!=item.find("Wardrobe")) {
    std::cout<< "It does not contain any item"<<std::endl;
  } else
    std::cout<<"The item has been acquired"<<std::endl;

}
void Furniture::setItem(std::map<std::string, int> item) {
  if (lockStatus!=true) {
    item["Wardrobe"]=1;
    std::cout << "The furniture in the room is the Wardrobe"<<std::endl;
  } else
    std::cout<< "The Furniture is locked!"<<std::endl;
}

int Furniture::getItem(std::map<std::string, int> item) {
  return item.find("Wardrobe")->second;
}
