/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/

#include <instrument.h>
#include <iostream>
#include <map>
void Instrument::use() {
  play();
}
void Instrument::play() {
  std::cout<< "Music is playing"<<std::endl;
}

void Instrument::setItem(std::map<std::string, int> item) {
  item["Piano"]=2;
  std::cout << "The instrument in the room is a piano"<<std::endl;
}

int Instrument::getItem( std::map<std::string, int> item) {
  return item.find("Piano")->second;
}

