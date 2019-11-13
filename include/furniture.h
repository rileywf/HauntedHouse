/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/
#ifndef INCLUDE_FURNITURE_H_
#define INCLUDE_FURNITURE_H_

#include "interactableobj.h"
#include <map>
class Furniture : public InteractableObject {
 public:
   virtual void use();
  void setItem(std::map<std::string, int> item);
  int getItem(std::map<std::string, int> item);
 private:
  bool lockStatus = false;
 protected:
 std::map<std::string, int> item;
};

#endif // INCLUDE_FURNITURE_H_
