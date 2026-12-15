#ifndef NODE_H
#define NODE_H
#include <iostream>

using namespace std;

class Node{
 public:
  ~Node();
  Node* getNext();
  Student* getStudent();
  void setNext(Node*);
  Node(Student*);

private:
  int value;
  Node* next;
};
#endif
