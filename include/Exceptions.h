/*
* CPSC 2720 Fall 2019
* Copyright 2019 Austin Kelly <austin.kelly@uleth.ca>
*/

#ifndef INCLUDE_EXCEPTIONS_H_
#define INCLUDE_EXCEPTIONS_H_

#include <stdexcept>

class illegal_stat_error: public std::runtime_error {
 public:
  /**
  * @param errMessage An error message.
  */
  explicit illegal_stat_error(const char* errMessage) :
    std::runtime_error(errMessage) {
  }
};
#endif  // INCLUDE_EXCEPTIONS_H_
