#include <vector>
#include <string>
#include <iostream>
#include "Game.h"
#include "Room.h"
#include "Player.h"
#include "Character.h"


void Game::run(Player* player, Room* currentRoom, std::vector<Room>* room) {
  bool isRunning = true;
  std::string input;
  std::string command;

  while(isRunning == true) {
    std::cout << "Enter a command: ";
    std::cin >> command;

    if(command == "create") {

    } else if(command == "play") {

    } else if(command == "move") {

    } else if(command == "look") {
    }
  }
}


Player* Game::createPlayer(int id, std::string name, std::string description,
                           int health, int atk, int def, Item inventory) {
  return new Player(id, name, description, health, atk, def, inventory);
}

Enemy* Game::createEnemy(int id, std::string name, std::string description,
                         int health, int atk, int def) {
  return new Enemy(id, name, description, health, atk, def);
}


std::string Game::getMapName(std::vector<Room>& rms ,int RoomID) {
  return rms.at(RoomID).getRoomName();
}



void Game::battle(Player& a, Enemy& b) {
  int attackResult;
  std::cout<<"A battle with a "<<b.getName()<<" has begun!"<<std::endl;
  while(b.getHP() > 0) {
    attackResult = b.getHP() - ( a.getAtk() - b.getDef());
    b.setHP(attackResult);
    std::cout << "You attack " << b.getName() << " whose health is now " << b.getHP() << std::endl;
    attackResult = a.getHP() - (b.getAtk() - a.getDef());
    a.setHP(attackResult);
    std::cout << b.getName() << " attacks you and your health is now " << a.getHP() << std::endl;

    if(a.getHP() == 0) { break; }
  }
}


void Game::loadMap(std::vector<Room>& room) {
  room.push_back(Room(0, "lobby", "the Lobby", NOEXIT, SOUTH, EAST, WEST));
  room.push_back(Room(1, "Room1", "Room1", NOEXIT, NOEXIT, EAST, NOEXIT));
  room.push_back(Room(2, "Room2", "Room2", SOUTH, EAST, NOEXIT, NOEXIT));
  room.push_back(Room(3, "Room3", "Room3", SOUTH, EAST, NOEXIT, NOEXIT));
  room.push_back(Room(4, "Room4", "Room4", SOUTH, EAST, NOEXIT, NOEXIT));
  room.push_back(Room(5, "Room5", "Room5", SOUTH, EAST, NOEXIT, NOEXIT));
  room.push_back(Room(6, "Room6", "Room6", SOUTH, EAST, NOEXIT, NOEXIT));
  room.push_back(Room(7, "Room7", "Room7", SOUTH, EAST, NOEXIT, NOEXIT));
  room.push_back(Room(8, "Room8", "Room8", SOUTH, EAST, NOEXIT, NOEXIT));
  room.push_back(Room(9, "Room9", "Room9", SOUTH, EAST, NOEXIT, NOEXIT));
}
