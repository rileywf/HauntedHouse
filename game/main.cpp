#include "Game.h"
#include "Player.h"
#include "Enemy.h"
#include "RoomItem.h"
#include "Room.h"
#include <vector>
#include <iostream>



int main(void) {
  Game game;
  std::cout << "Welcome to Team Mizar's Game" << std::endl;

  std::cout << "Your car barely illumiates the foggy dirt road through the woods.\n";
  std::cout << "You would rather be anywhere else, but you have a job to do. The amount\n";
  std::cout << "of people who have mysteriously vanished visiting Whispy Wood Manor.\n";
  std::cout << "In the foggy night, the silhouette of the Manor slowly comes into view.\n";
  std::cout << "press enter to continue...\n";
  std::cin.get();

  std::cout << "After parking your car, you open the rusted front gate with some difficulty;\n";
  std::cout << "the sound of it breaks the surrounding silence. The manor is a dull gray, most\n";
  std::cout << "of the windows are boarded up and an empty bird bath sits in the front yard.\n";
  std::cout << "press enter to continue...\n";
  std::cin.get();


  std::cout << "The front porch's wood floor is cracked and splintered from decades of\n";
  std::cout << "exposure to the elements. You knock tentatively on the faded front door, and\n";
  std::cout << "an old voice barely louder than a whisper calls out \"Come in...\"\n";
  std::cout << "press enter to continue...\n";
  std::cin.get();

  std::cout << "The inside of the Manor is hardly better than the outside, the entrance contains\n";
  std::cout << "an old grandfather clock which has long since stopped ticking. There is also a\n";
  std::cout << "small desk by the right side of the entrance with a few trinkets and a vase\n";
  std::cout << "containing dried flowers that look like they'll turn to dust at the softest\n";
  std::cout << "touch.\n";
  std::cout << "The front door you entered from is behind you to the NORTH";
  std::cout << "press enter to continue...\n";
  std::cin.get();

  std::cout << "Standing to the left of the entrance is an elderly woman, the owner of the\n";
  std::cout << "Manor, Agatha Cromwell. She called upon you to help defeat whatever is causing\n";
  std::cout << "the disappearances of paranormal investigators.\n";
  std::cout << "press enter to continue...\n";
  std::cin.get();

  std::cout << "\"I have ensured that you will not be disturbed tonight, I beg that you find the\n";
  std::cout << "evil before more people get hurt\" she implores.\n";
  std::cout << "press enter to continue...\n";
  std::cin.get();

  Player* player =  game.createPlayer();
  std::vector<Room> room;
  Item item;
  game.loadMap(room);

  game.run(player,room);
  return 0;
}
