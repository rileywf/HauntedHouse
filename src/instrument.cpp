/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/

#include "instrument.h"
#include <iostream>

void Instrument::play() {
//  getItem();
}
int Instrument::getItem() {
  return this->itemNum;
}

void  Instrument::setItem(int itemNum) {
  this->itemNum = itemNum;
}

/*void Instrument::use(){
  std::cout<< itemNum <<std::endl;
}
*/
