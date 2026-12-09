#include "node.h"
#include <iostream>

using namespace std;

Node::Node(Student*) {
  value = 0;
  next = NULL
}

Node::~Node(){
  delete &value;
  next = NULL;
  
}

Student* Node:: getStudent(){

  return student;
}

void Node:: setNext(Node* newnext){
  next = newnext;
  
}

Node* Node::getNext() {
  return next;
}
