#include "student.h"
#include "Node.h"
#include <iostream>

using namespace std;

Node::Node(Student* student) {
  this->student = student;
  next = nullptr;
}

Node::~Node(){
}

Student* Node:: getStudent(){

  return student;
}

void Node:: setNext(Node* newnext){
  this->next = newnext;
  
}

Node* Node::getNext() {
  return next;
}
