/*
* CPSC 2720 Fall 2019
<<<<<<< HEAD
* Copyright 2019 Austin Kelly <austin.kelly@uleth.ca>
*/

=======
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
>>>>>>> savegame
#ifndef INCLUDE_EXCEPTIONS_H_
#define INCLUDE_EXCEPTIONS_H_

#include <stdexcept>
<<<<<<< HEAD

class illegal_stat_error: public std::runtime_error {
 public:
  /**
  * @param errMessage An error message.
  */
  explicit illegal_stat_error(const char* errMessage) :
    std::runtime_error(errMessage) {
  }
};
=======
/**
* Exception when the file fails to open
*/
class file_open_error: public std::runtime_error {
 public:
  /**
  * @param errorMsg An error message.
  */
  explicit file_open_error(const char* errorMsg) :
    std::runtime_error(errorMsg) {
  }
};

>>>>>>> savegame
#endif  // INCLUDE_EXCEPTIONS_H_
