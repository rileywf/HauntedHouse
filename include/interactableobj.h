/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/
#ifndef INCLUDE_INTERACTABLEOBJ_H_
#define INCLUDE_INTERACTABLEOBJ_H_

#include <iostream>
#include <string>
#include "gtest/gtest.h"
class InteractableObject {
public:
 virtual void use() = 0;
  std::string name;
  bool canContain ;
};
#endif // INCLUDE_INTERACTABLEOBJ_H_

