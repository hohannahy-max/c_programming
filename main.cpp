#include <iostream>
#include "node.h"
#include "student.h"

//segmentation fault
/*
void setNext(Node*) //set the next pointer to the corresponding node pointer (10 points)

~Node() //destructor (10 points)

  */

using namespace std;


int main(){

  Student student1(100);
  Student student2(200);

  Node node1(&student1);
  Node node2(&student2);


  node1.setNext(&node2);
  node2.setNext(nullptr);
  cout << "Student: " <<  node1.getNext()->getStudent()->getID();
  cout<< node2.getStudent()->getID()<< endl;
  
}
