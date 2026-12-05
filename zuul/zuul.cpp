/*
Project: Zuul
Name: Hannah Ho
Date: 12/4/26
Map: https://canva.link/ayab2nxbjtci466
*/


#include <iostream>
#include <cstring>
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
  room.push_back(new Room("The Grinch and his dog Max are plotting to steal Christmas.")); //0
  room.push_back(new Room("Maybe you'll find your true love with your third husband.")); //1
  room.push_back(new Room("Grandma, what big teeth you have!")); //2
  room.push_back(new Room("Tick tock. Tick tock. Tick tock.")); //3
  room.push_back(new Room("Everyone is miserable at some point. Except the evil ones.")); //4
  room.push_back(new Room("And then there were none...")); //5
  room.push_back(new Room("Empty brain. No ridges no lumps.")); //6
  room.push_back(new Room("Another scary thing. Alienation.")); //7
  room.push_back(new Room("In the rose garden, a fox asks to be tamed.")); //8
  room.push_back(new Room("What an intelligent rat! Hope nothing bad happens to it.")); //9
  room.push_back(new Room("Illogical bureaucratic nightmare. Truly the top scariest things ever")); //10
  room.push_back(new Room("Big brother is always watching you.")); //11
  room.push_back(new Room("Organ harvesting, but you don't know till the end.")); //12
  room.push_back(new Room("I wish I had a painting that would turn ugly instead of me turning ugly.")); //13
  room.push_back(new Room("Thou mayest.")); //14

  //room pointers
  Room* grinch = room[0];
  Room* eyes = room[1];
  Room* red = room[2];
  Room* telltale = room[3];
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
  Room* eden = room[14]; // the exits of exit

  //room connections
  //north = 0, south = 1, east = 2, west = 3
  connect(grinch,3,eyes,2);
  connect(eyes, 0, red, 1);
  connect(red, 3, telltale,2);

  connect(grinch, 2, miserables,3);
  connect(miserables, 0, none, 1);
  connect(none, 2, world, 3);
  connect(none, 0, metamorph, 1);
  connect(metamorph, 0, prince, 1);
  connect(prince, 3, algernon, 2);
  connect(algernon, 3, trial, 2);
  connect(algernon, 0, nineteen, 1);
  connect(prince, 2, never, 3);
  connect(never, 0, dorian, 1);
  connect(dorian, 2, eden, 3);
  
  //create items
  nineteen->addItem(Item("rat cage"));
  red ->addItem(Item("red hood"));
  world->addItem(Item("soma"));
  prince->addItem(Item("rose"));
  metamorph->addItem(Item("beetle"));

  //player start in grinch room
  Room* currentRoom = grinch;
  vector<Item> inventory;
  char command[100];
  char itemName[100];
  
  cout << "Oh no! You got stuck inside a book with books. Collect all items to escape the Book of Books. GOOD LUCK." << endl<<endl;
  cout << "Type HELP to see commands" << endl<<endl;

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

     //if you can't go in that direction
     else{
       cout << "You cannot go in that direction" << endl<< endl;
 }
}

   // picking up an item
   else if (strncmp(command, "take ", 5)==0){
     strcpy(itemName, command + 5);


     Item foundItem("");

     if (currentRoom->removeItem(itemName, foundItem)){
       inventory.push_back(foundItem);

       cout << "You took a " << foundItem.name << endl<<endl;
   }
     //no item in room
     else{
       cout<< "That's not in this room" << endl<<endl;
     }
   }
   //dropping an item

   else if (strncmp(command, "drop ", 5)== 0){
     strcpy(itemName, command +5);

     bool found = false;

       for (int i = 0; i<inventory.size(); i++){
	 if (strcmp(inventory[i].name, itemName) == 0){

	     currentRoom->addItem(inventory[i]);
	     cout << "You dropped: " << inventory[i].name << endl;
	     inventory.erase(inventory.begin() + i);

	     found = true;
	   }

       }
       //no item in inventory
     if (!found){
       cout << "You don't have that item." << endl;
     }

   }
   
   //inventory information
   else if (strcmp(command, "inventory")==0){
     cout << "Your inventory: " << endl;

     if (inventory.empty()){
       cout << "Your inventory is empty" << endl<<endl;
     }
     else{
       for (int i = 0; i < inventory.size(); i++){
	 cout << inventory[i].name << endl<<endl;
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
     cout << endl;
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
   if (playing && currentRoom == eden && inventory.size() == 5)//pick up all items and enter the exit of exits room.
     {
       cout << "You escaped!" << endl;
       playing = false;

     }
 }
   for(int i = 0; i <room.size(); i++){
     delete room[i];
   }
   room.clear();
   return 0;

 // delete to prevent memory leak
}
