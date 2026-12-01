#include <iostream>
#include <cstring>
#include <vector>
#include "room.h"

using namespace std;
//vector of room pointers <Room*>

Room :: Room(const char desc[]){
  strcpy(desc, d);


}

void Room::addExit(int direction, Room* room){
  exit[direction] = room;
}

Room* Room::getExit(int direction){
  if (exit.find(direction) != exit.end()){
  return exit[direction];
  }
  return 0;
}
void Room::addItem(Item item){
  item.push_back(item);
}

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

void Room::display(){
  //north south east west

  //room name and desc

}
