#include <iostream>
#include "node.h"

using namespace std;

void add(char newstudent)
{
  Node* current = head;
  if (current == NULL){
    head = new Node();
    head
  }
  else{
    while(current->getNext() != NULL) {
      current = current->getNext();
    }
    current->setNext(new Node());
    current_>getNext();
}

void headDel()
{
  if(head == NULL){
  //beginining of ll
    cout << "Empty"
  }
  
}

void tailDel(){

  }
  
 void specificDel(){

 }
 
void print(Node* next){
  if (next == head){
    cout << "Students: "
  }
  else (head != NULL){
      cout << head->getStudent();
    }
  cout << endl;
}

int main(){
  add("George");
  print(head);
  add("Lisa");
  print(head);
}
