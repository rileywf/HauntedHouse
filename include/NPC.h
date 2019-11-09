/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*
*/

#ifndef INCLUDE_NPC_H_
#define INCLUDE_NPC_H_

#include <string>
#include <map>

class NPC {
 public:
  explicit NPC(std::string n = "Amy", int i = 0) : name{n}, item{i} {}
  std::string name;
  std::string getDialogue(std::map<std::string, int>, std::string);
  void setItem(int);
  int getItem() const;
  void setDescription(std::string);
  std::string getDescription();

 private:
  int item;
  std::string description = "There's nothing";
};
#endif  // INCLUDE_NPC_H_
