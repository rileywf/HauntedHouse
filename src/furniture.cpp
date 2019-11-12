/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/

#include "furniture.h"
#include "instrument.h"
#include <iostream>

void  setItem(std::map<std::string, int> item) {
  std::map<int, std::string>::iterator itr;
  item["Wardrobe"]=1;

  std::cout << "nThe furniture in the room is the Wardrobe"<<std::endl;
  //std::cout<<"ROLL NO.tFurniture";
 /* for (itr = item.begin(); itr != item.end(); itr++) {
    std::cout<< itr->first<<"      "<<itr->second<<'n';
    */

}


 int getItem(std::map<std::string, int> item){
   return item.find("Wardrobe")->second;
 }
