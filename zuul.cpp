#include <iostream>
#include <csring>
#include <vector>
#include "room.h"
#include "item.h"

using namespace std;


//connect rooms
void connect(Room* room1, int direction1, Room* room2, int direction2){
  room1->addExit(direction1, room2);
  room2->addExit(direction2, room1);
}

int main(){

  vector<Room*> room;
  const int north = 0;
  const int south = 1;
  const int east = 2;
  const int west = 3;
  bool playing = true;

  //create rooms
  room.push_back(new Room("")); //0
  room.push_back(new Room("")); //1
  room.push_back(new Room("")); //2
  room.push_back(new Room("")); //3
  room.push_back(new Room("")); //4
  room.push_back(new Room("")); //5
  room.push_back(new Room("")); //6
  room.push_back(new Room("")); //7
  room.push_back(new Room("")); //8
  room.push_back(new Room("")); //9
  room.push_back(new Room("")); //10
  room.push_back(new Room("")); //11
  room.push_back(new Room("")); //12
  room.push_back(new Room("")); //13
  room.push_back(new Room("")); //14

  //room pointers
  Room* grinch = room[0];
  Room* eyes = room[1];
  Room* red = room[2];
  Room* handmaid = room[3];
  Room* miserables = room[4];
  Room* none = room[5];
  Room* world = room[6];
  Room* metamorph = room[7];
  Room* prince = room[8];
  Room* algernon = room[9];
  Room* trial = room[10];
  Room* nineteen = room[11];
  Room* never = room[12];
  Room* dorian = room[13];
  Room* eden = room[14]; //exit of exit

  //room connections
  connect(grinch,2,as,3);

  //create items
  nineteen->addItem(Item("Cage"));

  //player start in grinch room
  Room* currentRoom = grinch;
  vector<Item> inventory;
  char command[100];
  char itemName[100];
  
  cout << "Oh no! You got stuck inside a book with books. Collect all items to escape the Book of Books. GOOD LUCK." << endl;
  cout << "Type HELP to see commands" << endl;

 while(playing){
   currentRoom->display();
   cout << "What would you like to do?" << endl;
   cin.getline(command,100);

   //movement
   int direction = -1;

   if (strcmp(command, "north") == 0)
     direction = north;
   else if (strcmp(command, "south") == 0)
     direction = south;
   else if (strcmp(command, "east") == 0)
     direction = east;
   else if (strcmp(command, "west") == 0)
     direction = west;

   if (direction != -1){
     Room* nextRoom = currentRoom->getExit(direction);
     if (nextRoom != 0){
       currentRoom = nextRoom;
     }
     else{
       cout << "You cannot go in that direction" << endl:
 }
}

   // picking up an item
   else if (strcmp(command, "take", 20)==0){
     //type item after take
     //removeitem
     //pushback found item
     


   }
   //dropping an item
   else if (strcmp(command, "drop", 20)== 0){


   }

   else if (strcmp(command, "inventory")==0){
     cout << "Your inventory: " << endl;

     if (inventory.empty()){
       cout << "Your inventory is empty" << endl;
     }
     else{
       for (int i = 0; i < inventory.size(); i++){
	 cout << inventory[i].name << endl;
       }
     }

   }
   
   //help commands
   else if (strcmp(command, "help") == 0) {
     cout << "Commands: "<< endl;
     cout << "Moving directions: north, south, east, west" << endl;
     cout << "Picking up an item: take [item name]" << endl;
     cout << "Dropping an item: drop [item name]" << endl;
     cout << "Check inventory: inventory" << endl;
     cout << "Quit the game: quit" << endl;
   }

   //quit
   else if (strcmp(command, "quit") == 0) {
     cout << "Bye bye" << endl;
     playing = false;
   }

   else{
     cout << "invalid command. Type help for commands" << endl;
   }
   // win condition
   if (playing && currentRoom == eden && inventory.size() == 3 //whatever number
       )
     {
       cout << "You escaped!" << endl;
       playing = false;
       }
 }

 // delete to prevent memory leak
