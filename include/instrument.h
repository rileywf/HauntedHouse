/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/
#ifndef INCLUDE_INSTRUMENT_H_
#define INCLUDE_INSTRUMENT_H_

#include <iostream>
#include <map>
#include <interactableobj.h>


class Instrument : public InteractableObject {
 public:
  virtual void use();
  int getItem(std::map<std::string, int> item);
  void setItem(std::map<std::string, int> item);
  void play();
 private:
  int itemNum;
 protected:
  std::map<std::string, int> item;

};

#endif // INCLUDE_INSTRUMENT_H_
