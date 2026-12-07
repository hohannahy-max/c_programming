#ifndef ITEM_H
#define ITEM_H

#include <cstring>
using namespace std;

struct Item{
  char name[200];

  Item(const char n[]){
    strcpy(name,n);
  }
};

#endif
