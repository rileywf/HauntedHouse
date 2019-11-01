#ifndef EXCEPTIONS_H_INCLUDED
#define EXCEPTIONS_H_INCLUDED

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
#endif // EXCEPTIONS_H_INCLUDED
