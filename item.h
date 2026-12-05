#ifndef ITEM_H
#define ITEM_H

using namespace std;

struct Item{
  char name[200];

  Item(const char n[]){
    strcpy(name,n);
  }
};

#endif
