/**
* @author Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* @date 2019-11
*/
#ifndef INCLUDE_INSTRUMENT_H_
#define INCLUDE_INSTRUMENT_H_

#include <iostream>
#include <map>
#include <interactableobj.h>
#include "InteractableItem.h"


class Instrument : public InteractableObject {
 public:
  /**
  * @brief this function implements the play function
  */
  virtual void use();
  /**
  * @brief gets item from the furniture
  * @param std::map<std::string, int> item
  * map to create the furniture in the room
  * @return returns an integer from the map
  */
  int getItem(std::map<std::string, int> item);
  /**
  * @brief sets the furniture in the room
  * @param std::map<std::string, int> item
  * map to create the furniture in the room
  */
  void setItem(std::map<std::string, int> item);
  /**
  * @brief This function outputs information
  * when implemented
  */
  void play();
 private:
  /**
  * map used to store int and string variables
  */
  std::map<std::string, int> item;

};

#endif // INCLUDE_INSTRUMENT_H_
