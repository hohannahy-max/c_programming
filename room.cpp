#include <iostream>
#include <cstring>
#include <vector>
#include "room.h"

using namespace std;
//vector of room pointers <Room*>

Room :: Room(const char d[]){
  strcpy(desc, d);

}

//add exit direction to room
void Room::addExit(int direction, Room* room){

  exit[direction] = room;
}

//gets room in a particular direction
Room* Room::getExit(int direction){
  if (exit.find(direction) != exit.end()){
  return exit[direction];
  }
  return 0;
}
//add item to room
void Room::addItem(Item newItem){
  item.push_back(newItem);
}

//remove item from room
bool Room:: removeItem(const char name[], Item& foundItem) {
  for (int i = 0; i < item.size(); i++){
    if (strcmp(item[i].name, name) ==0){
      foundItem = item[i];
      item.erase(item.begin() + i);
      return true;
    }
  }
  return false;
}


//print descriptions, exits, and items
void Room::display(){
  //print descripction
  cout << "Room description: " <<  desc << endl<<endl;
  
  //print exit direction
  cout << "There are exits" << endl;
  for (auto it = exit.begin(); it != exit.end(); it++){
    if(it->first == 0){
      cout << "north ";
    }
    if(it->first == 1){
      cout << "south ";
    }
    if(it->first == 2){
      cout << "east ";
    }
    if(it->first == 3){
      cout << "west ";
    }
  }
  cout << endl;
  
  //print item
  cout << "Items in this room: " << endl;

  if (item.empty()){
    cout << "none" <<endl;
  }
  else{
    for ( int i = 0; i < item.size(); i++){
      cout << item[i].name << endl<<endl;
    }

  }
  cout << endl;
}
