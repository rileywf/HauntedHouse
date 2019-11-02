/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/


#ifndef EXCEPTIONS_H_INCLUDED
#define EXCEPTIONS_H_INCLUDED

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
    std::runtime_error(errorMsg){
    }
};

#endif // EXCEPTIONS_H_INCLUDED


