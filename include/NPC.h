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
  explicit NPC(std::string n = "Amy") : name{n} {}
  std::string name;
  void getDialogue(std::map<std::string, int>, std::string);
  void setItem(int);
  int getItem() const;
  void setDescription(std::string);
  std::string getDescription();
};
#endif // INCLUDE_NPC_H_
