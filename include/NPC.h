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
  /**
  * @brief function gets the dialogue of the npc
  * @param std::map<std::string, int> std::string map to store npc's and dialogue
  * @return returns a string as an output
  */
  std::string getDialogue(std::map<std::string, int>, std::string);
  /**
  * @brief function to set the item
  * @param integer variable for item
  */
  void setItem(int);
  /**
  * @brief function gets the item
  * @return it returns the item
  */
  int getItem() const;
  /**
  * @brief sets description to a string
  * @param std::string to set description
  */
  void setDescription(std::string);
  /**
  * @brief function gets the description
  */
  std::string getDescription();

  std::string name;

 private:
  /**
  * integer variable for item
  */
  int item;
  /**
  * string variable for description
  */
  std::string description = "There's nothing";
};
#endif  // INCLUDE_NPC_H_
