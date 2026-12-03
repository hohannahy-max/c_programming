#include <iostream>
#include <csring>
#include <vector>
#include "room.h"
#include "item.h"

using namespace std;


//pick up and drop items
//print out room
//struct item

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
  

  //create items


  //player start in grinch room
  Room* currentRoom = grinch;
  vector<Item> inventory;
  char command[100];
  char itemName[100];

 while(playing){

 }
}
