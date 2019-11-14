#ifndef INCLUDE_KEYS_H_
#define INCLUDE_KEYS_H_

class Keys : public MasterItem {
public:
  Keys(int id, std::string name, std::string description, int lock;);

  int getRoomLockId();
  void setRoomLockId();

  void useKey();
private:
  int roomLockId;
};
#endif // INCLUDE_KEYS_H_
