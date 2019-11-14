#ifndef INCLUDE_KEYS_H_
#define INCLUDE_KEYS_H_
#include <string>
#include "MasterItem.h"

class Keys : public MasterItem {
public:
  Keys(int id, std::string name, std::string description, int lock);

  int getRoomLockId();
  void setRoomLockId(int lock);

  void useKey();
private:
  int roomLockId;
};
#endif // INCLUDE_KEYS_H_
