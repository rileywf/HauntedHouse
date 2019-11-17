#include <vector>
#include <string>
#include <iostream>
#include "Game.h"
#include "Room.h"
#include "Item.h"
#include "Player.h"
#include "Character.h"


void Game::run(Player* player, Room* currentRoom, std::vector<Room>& room) {
  player->setLocation(0);
  int theMove;
  bool isRunning = true;
  std::string input;
  std::string command;

  while (isRunning == true) {
    std::cout << "Enter a command: ";
    std::cin >> command;
    if (command == "create") {
      std::cout << "this will reset your game" << std::endl << "continue? ";
      std::cin >> input;
      if (input == "yes") {
        delete player;
        player = createPlayer();
        std::cout << player->getName();
      }
    } else if (command == "inventory") {
      std::cout << player->showInventory();
    } else if (command == "move") {
      std::cout << "Move to? (north, south, east, west): ";
      std::cin >> input;
      if (input == "north") {
          int theMove = room.at(player->getLocation()).getNextID(player->getLocation(), NORTH);
        player->setLocation(theMove);
      } else if (input == "south") {
        int theMove = room.at(player->getLocation()).getNextID(player->getLocation(), SOUTH);
        player->setLocation(theMove);
      } else if (input == "east") {
        int theMove = room.at(player->getLocation()).getNextID(player->getLocation(), EAST);
        player->setLocation(theMove);
      } else if (input == "west") {
        int theMove = room.at(player->getLocation()).getNextID(player->getLocation(), WEST);
        player->setLocation(theMove);
      } else {
        std::cout << "invalid move" << std::endl;
      }
      std::cout << theMove;
    } else if (command == "look") {
      std::cout << getMapDetails(room, player->getLocation()) << std::endl;

    } else if (command == "pickup") {

    } else if (command== "savegame") {
      std::cout << "TODO: needs implementation" << std::endl;
      std::cin.clear();
    } else if (command== "loadgame") {
      std::cout << "TODO: needs implementation" << std::endl;
      std::cin.clear();
    } else if (command == "help") {
      std::cout <<
                "Commands are: create savegame, loadgame, inventory, move, look, pickup, help, exit"
                << std::endl;
    } else if (command == "exit") {
      std::cout << "Would you like to end the game?(yes or no)";
      std::cin >> input;
      if (input=="yes") {
        isRunning=false;
      }
    }
    std::cin.clear();
  }
}


Player* Game::createPlayer() {
  int id, health, atk, def;
  std::string name;
  std::string description;
  Item inventory(0, "car keys", "a pair of keys", 1);

  std::cout << "Enter a name: ";
  std::cin >> name;
  description = "The player named " + name;
  id = 0;
  health = 20;
  atk = 8;
  def = 4;
}

Enemy* Game::createEnemy(int id, std::string name, std::string description,
                         int health, int atk, int def) {
  return new Enemy(id, name, description, health, atk, def);
}


std::string Game::getMapDetails(std::vector<Room>& rms, int RoomID) {
  std::string stuff;
  stuff += "Room:" + rms.at(RoomID).getRoomName();
  stuff += "\n";
  stuff += "Description: " +rms.at(RoomID).getRoomDescription();
  stuff += "\n";
  stuff += "Directions: " + rms.at(RoomID).getDirections();
  return stuff;
}



void Game::battle(Player& a, Enemy& b) {
  int attackResult;
  std::cout<<"A battle with a "<<b.getName()<<" has begun!"<<std::endl;
  while (b.getHP() > 0) {
    attackResult = b.getHP() - ( a.getAtk() - b.getDef());
    b.setHP(attackResult);
    std::cout << "You attack " << b.getName() << " whose health is now " <<
              b.getHP() << std::endl;
    attackResult = a.getHP() - (b.getAtk() - a.getDef());
    a.setHP(attackResult);
    std::cout << b.getName() << " attacks you and your health is now " << a.getHP()
              << std::endl;

    if (a.getHP() == 0) {
      break;
    }
  }
}

void Game::loadMap(std::vector<Room>& room) {
  room.push_back(Room(0, "lobby", "the Lobby", NOEXIT, SOUTH, EAST, WEST, nullptr));
  room.push_back(Room(1, "Room1", "Room1", NOEXIT, NOEXIT, EAST, NOEXIT, nullptr));
  room.push_back(Room(2, "Room2", "Room2", NOEXIT, SOUTH, NOEXIT, WEST, nullptr));
  room.push_back(Room(3, "Room3", "Room3", NOEXIT, SOUTH, EAST, NOEXIT, nullptr));
  room.push_back(Room(4, "Room4", "Room4", NOEXIT, SOUTH, NOEXIT, WEST, nullptr));
  room.push_back(Room(5, "Room5", "Room5", NOEXIT, SOUTH, EAST, NOEXIT, nullptr));
  room.push_back(Room(6, "Room6", "Room6", NORTH, SOUTH, NOEXIT, WEST, nullptr));
  room.push_back(Room(7, "Room7", "Room7", NORTH, NOEXIT, EAST, NOEXIT, nullptr));
  room.push_back(Room(8, "Room8", "Room8", NORTH, NOEXIT, NOEXIT, WEST, nullptr));
  room.push_back(Room(9, "Room9", "Room9", NORTH, SOUTH, NOEXIT, NOEXIT, nullptr));
  room.push_back(Room(9, "Room10", "Room10", NORTH, NOEXIT, EAST, NOEXIT, nullptr));
  room.push_back(Room(9, "Room11", "Room11", NORTH, NOEXIT, EAST, WEST, nullptr));
  room.push_back(Room(9, "Room12", "Room12", NOEXIT, NOEXIT, EAST, WEST, nullptr));
  room.push_back(Room(9, "Room13", "Room13", NOEXIT, NOEXIT, NOEXIT, WEST, nullptr));
  room.push_back(Room(9, "Room14", "Room14", NORTH, NOEXIT, NOEXIT, NOEXIT, nullptr));
}
