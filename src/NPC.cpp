#include "NPC.h"
#include "Exceptions.h"
#include <fstream>

std::string NPC::getDialogue(std::map<std::string, int> m, std::string name) {
  std::ifstream speech;
  std::string output;
  int check = m.find(name)->second;
  switch (check) {
  case 1 :
    speech.open("dialogue/npc1.txt");
    break;
  case 2 :
    speech.open("dialogue/npc2.txt");
    break;
  case 3 :
    speech.open("dialogue/npc3.txt");
    break;
  case 4 :
    speech.open("dialogue/npc4.txt");
    break;
  default :
    speech.open("dialogue/testNpc.txt");
  }
  std::getline(speech, output);
  speech.close();
  return output;
}

void NPC::setItem(int i) {
  if (i < 0 || i > 5)
    throw illegal_item_id_error("Invalid Item ID");
  else
    this->item = i;
}

int NPC::getItem() const {
  return this->item;
}

void NPC::setDescription(std::string look) {
  this->description = look;
}

std::string NPC::getDescription() {
  return this->description;
}
