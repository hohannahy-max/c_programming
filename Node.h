#ifndef NODE_H
#define NODE_H
#include <iostream>
#include "student.h"
using namespace std;

class Node{
 public:
  ~Node(); // destructor
  Node* getNext(); //return pointer to next node
  Student* getStudent(); //returns pointer to student
  void setNext(Node* next); //sets next node pointer
  Node(Student* student); //constructor. initializes node with student pointer

private:
  Student* student;
  Node* next;
};
#endif
