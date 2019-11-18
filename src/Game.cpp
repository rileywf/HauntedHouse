/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#include <vector>
#include <string>
#include <iostream>
#include <fstream>
#include "Game.h"
#include "Room.h"
#include "Item.h"
#include "Player.h"
#include "Character.h"

void Game::run(Player* player, std::vector<Room>& room) {
  player->setLocation(0);
  bool isRunning = true;
  std::string input;
  std::string command;

  while (isRunning == true && player->getHP() >= 0) {
    std::cout << "Enter a command: ";
    std::cin >> command;
    if (command == "create") {
      std::cout << "this will reset your game" << std::endl << "continue? ";
      std::cin >> input;
      if (input == "yes") {
        delete player;
        std::cin >> input;
        player = createPlayer(input);
        std::cout << player->getName();
      }
    } else if (command == "inventory") {
      std::cout << player->showInventory();
    } else if (command == "move") {
      std::cin >> input;
      if (input == "north") {
        if (player->getLocation() == 0) {
          std::cout << "You go home, the mystery is never solved.  GAME OVER\n";
          return;
        }
        int theMove = room.at(player->getLocation()).getNextID(player->getLocation(),
                      NORTH);
        player->setLocation(theMove);
        std::cout << "You move to " << room.at(theMove).getRoomName();
      } else if (input == "south") {
        int theMove = room.at(player->getLocation()).getNextID(player->getLocation(),
                      SOUTH);
        player->setLocation(theMove);
        std::cout << "You move to " << room.at(theMove).getRoomName();
      } else if (input == "east") {
        int theMove = room.at(player->getLocation()).getNextID(player->getLocation(),
                      EAST);
        player->setLocation(theMove);
        std::cout << "You move to " << room.at(theMove).getRoomName();
      } else if (input == "west") {
        int theMove = room.at(player->getLocation()).getNextID(player->getLocation(),
                      WEST);
        player->setLocation(theMove);
        std::cout << "You move to " << room.at(theMove).getRoomName();
      } else {
        std::cout << "Type in north, south, east, west to move\n"
                  "Enter like -> move enter_Direction_Here" << std::endl;
      }
    } else if (command == "look") {
      std::cout << getMapDetails(room, player->getLocation()) << std::endl;

    } else if (command == "pickup") {
      pickUpItem();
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
      if (input=="yes" || input == "y") {
        isRunning=false;
      }
    } else {
      std::cout << "invalid command";
    }
    std::cout << std::endl;
    std::cin.clear();
  }
}

Player* Game::createPlayer(std::string name) {
  int id, health, atk, def;
  std::string description;
  Item inventory(0, "key", "key for a room, gotten form a npc", 1);

  if (name == "") {
    std::cout << "No name was selected, making default name" << std::endl;
    name = "Joe";
  }
  description = "The player named " + name;
  id = 0;
  health = 20;
  atk = 8;
  def = 4;
  return new Player(id, name, description, health, atk, def, inventory);
}
void Game::createNPC() {
  throw needs_implementation("createNPC() not implemented");
}

void Game::createEnemy() {
    throw needs_implementation("createEnemy() not implemented");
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

  room.push_back(Room(0, "Lobby", "the Lobby", NOEXIT, SOUTH, EAST, WEST,
                      nullptr));
  room.push_back(Room(1, "Closet", "it's a closet", NOEXIT, NOEXIT, EAST, NOEXIT,
                      nullptr));
  room.push_back(Room(2, "Living Room", "Looks like a living room", NOEXIT, SOUTH,
                      NOEXIT, WEST, nullptr));
  room.push_back(Room(3, "Room 3", "Room3", NOEXIT, SOUTH, EAST, NOEXIT,
                      nullptr));
  room.push_back(Room(4, "Room4", "Room4", NOEXIT, SOUTH, NOEXIT, WEST, nullptr));
  room.push_back(Room(5, "Kitchen", "The Kitchen", NOEXIT, SOUTH, EAST, NOEXIT,
                      nullptr));
  room.push_back(Room(6, "north dining hall", "It's a big dining hall", NORTH,
                      SOUTH, NOEXIT, WEST, nullptr));
  room.push_back(Room(7, "Room7", "Room7", NORTH, NOEXIT, EAST, NOEXIT, nullptr));
  room.push_back(Room(8, "Room8", "Room8", NORTH, NOEXIT, NOEXIT, WEST, nullptr));
  room.push_back(Room(9, "Room9", "Room9", NORTH, SOUTH, NOEXIT, NOEXIT,
                      nullptr));
  room.push_back(Room(10, "room 10", "Room10", NORTH, NOEXIT, EAST, NOEXIT,
                      nullptr));
  room.push_back(Room(11, "south dinging hall", "It's a bib dining hall", NORTH,
                      NOEXIT, EAST, WEST, nullptr));
  room.push_back(Room(12, "Hallway", "long hallway", NOEXIT, NOEXIT, EAST, WEST,
                      nullptr));
  room.push_back(Room(13, "Bedroom", "You're in a bedroom", NOEXIT, NOEXIT,
                      NOEXIT, WEST, nullptr));
  room.push_back(Room(14, "room 14", "Room14", NORTH, NOEXIT, NOEXIT, NOEXIT,
                      nullptr));
  room.at(13).setLock();
  room.at(12).setItem(new Item(23, "Keys", "keys for a room", 1));
  room.at(1).setItem(new Item(14, "flashlight", "it's a flashlight", 600));
}


void Game::pickUpItem() {
  throw needs_implementation("Not implemented yet");
}

void Game::printDialogue(int file) {
  std::ifstream text;
  std::string output;
  switch (file) {
  case 1:
    text.open("dialogue/start1.txt");
    while (std::getline (text, output))
      std::cout<<output<<std::endl;
    text.close();
    break;
  case 2:
    text.open("dialogue/start2.txt");
    while (std::getline (text, output))
      std::cout<<output<<std::endl;
    text.close();
    break;
  case 3:
    text.open("dialogue/start3.txt");
    while (std::getline (text, output))
      std::cout<<output<<std::endl;
    text.close();
    break;
  case 4:
    text.open("dialogue/start4.txt");
    while (std::getline (text, output))
      std::cout<<output<<std::endl;
    text.close();
    break;
  case 5:
    text.open("dialogue/start5.txt");
    while (std::getline (text, output))
      std::cout<<output<<std::endl;
    text.close();
    break;
  case 6:
    text.open("dialogue/start6.txt");
    while (std::getline (text, output))
      std::cout<<output<<std::endl;
    text.close();
    break;
  default:
    text.open("dialogue/test.txt");
    while (std::getline (text, output))
      std::cout<<output<<std::endl;
    text.close();
  }
}
