/**
* @author Okumagba Edesiri <edesiri.okumagba@uleth.ca>
* @date 2019-11
*/
#include "gtest/gtest.h"
#include "InteractableObject.h"
#include <string>

TEST(TestInteractableObj, testgetInteractableObject){
InteractableObject IO(1, "Blaster","Used to kill ghosts");
EXPECT_EQ(1,IO.getInteractableObjectID());
EXPECT_EQ("Blaster",IO.getInteractableObjectName());
EXPECT_EQ("Used to kill ghosts",IO.getInteractableObjectDescription());
}


