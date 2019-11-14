

#include "Keys.h"

Keys::Keys(int id, std::string name, std::string description, int lock) :
  MasterItem(id, name, description) {
    setRoomLockId(lock);
  }

  void Keys::setRoomLockId(int lock) {
    this->roomLockId = lock;
  }

