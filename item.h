#ifndef ITEM_H
#define ITEM_H

using namespace std;

struct Item{
  char name[];
  char description[];

  Item(const char n[], cosnt char d[]){
    strcpy(name,n);
    strcpy(desc,d);
  }
};

#endif
