/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/

#include "InteractableObject.h"
#include <string>
#include "gtest/gtest.h"

TEST(TestInteractableObj, testgetInteractableObjectID) {
  InteractableObject IO(1, "Blaster", "Used to kill ghosts");
  EXPECT_EQ(1, IO.getInteractableObjectID());
  EXPECT_NE(2, IO.getInteractableObjectID());
}

TEST(TestInteractableObj, testgetInteractableObjectName) {
  InteractableObject IO(2, "Bible", "Used to cast out demons");
  EXPECT_EQ("Bible", IO.getInteractableObjectName());
  EXPECT_NE("Torah", IO.getInteractableObjectName());
}

TEST(TestInteractableObj, testgetInteractableObjectDescription) {
  InteractableObject IO(3, "Flashlight", "Used to keep ghosts away");
  EXPECT_EQ("Used to keep ghosts away", IO.getInteractableObjectDescription());
  EXPECT_NE("Used to check if light is on",
            IO.getInteractableObjectDescription());
}
