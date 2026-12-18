#ifndef NODE_H
#define NODE_H


using namespace std;

class Student;

class Node{
 public:
  ~Node(); // destructor. destroys the node
  Node* getNext(); //return pointer to next node
  Student* getStudent(); //returns pointer to student in node
  void setNext(Node* next); //sets next node pointer
  Node(Student* student); //constructor. initializes node with student pointer

private:
  Student* student; // pointer to student object
  Node* next;//pointer to next node
};
#endif
