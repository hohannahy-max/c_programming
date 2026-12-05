#ifndef ROOM_H
#define ROOM_H

#include <iostream>
#include <map>
#include <vector>
#include <cstring>
#include "item.h"


including namespace std;

class Room{
 private:
  vector<Item> item;
  char desc[200];
  map<int,Room*> exit; //north = 0, south = 1, east = 2, west = 3

 public:
  Room(const char desc[]);

  void addExit(int direction[], Room* room);
  Room* getExit(int direction);

  void addItem(Item item);
  bool removeItem(const char name[], Item& foundItem);

  void display();
};
#endif
