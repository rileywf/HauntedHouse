/*
* CPSC 2720 Fall 2019
* Copyright 2019 Austin Kelly <austin.kelly@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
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

class illegal_item_id_error: public std::runtime_error {
 public:
  /**
  * @param errMessage An error message.
  */
  explicit illegal_item_id_error(const char* errMessage) :
    std::runtime_error(errMessage) {
  }
};

class illegal_name_length_error: public std::runtime_error {
 public:
  /**
  * @param errMessage An error message.
  */
  explicit illegal_name_length_error(const char* errMessage) :
    std::runtime_error(errMessage) {
  }
};

class direction_out_of_bounds: public std::runtime_error {
 public:
  explicit direction_out_of_bounds(const char* errMessage) :
    std::runtime_error(errMessage) {
  }
};

class id_out_of_range_error: public std::runtime_error {
 public:
  explicit id_out_of_range_error(const char* errMessage) :
    std::runtime_error(errMessage) {
  }
};

class room_out_of_range_error: public std::runtime_error {
 public:
  explicit room_out_of_range_error(const char* errMessage) :
    std::runtime_error(errMessage) {
  }
};

class needs_implementation: public std::runtime_error {
 public:
  explicit needs_implementation(const char* errMessage) :
    std::runtime_error(errMessage) {
  }
};

class room_error: public std::runtime_error {
 public:
  explicit room_error(const char* errMessage) :
    std::runtime_error(errMessage) {
    }
};
#endif  // INCLUDE_EXCEPTIONS_H_
