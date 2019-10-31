/**
* @author Austin Kelly <austin.kelly@uleth.ca>
* @date 10-2019
*/

#ifndef CHARACTER_H
#define CHARACTER_H

class Character {
public:
  Character(string s = "Sam") {
  unsigned int hp = 100;
  unsigned int atk = 5;
  unsigned int def = 5;
  string name = s;
  }

};

#endif // CHARACTER_H
