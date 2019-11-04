/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_EXCEPTIONS_H_
#define INCLUDE_EXCEPTIONS_H_

#include <stdexcept>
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

#endif  // INCLUDE_EXCEPTIONS_H_
