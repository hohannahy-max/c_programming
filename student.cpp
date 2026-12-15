#include <iostream>

void add(){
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
    current_>get
      }

  void del(){
    if (head == nullptr){
      return 0;
    }
    if else (x == 0){
	//first node delete
      }
    if else (){
	//last node delete
      }
    else{
      //specific node
      if ( x ==1){
	Node *temp = head;
	head = head->next;
	delete temp;
	return head;
      }
      Node *prev = nodes[x-2];
      Node *delNode = nodes[x-1]

	prev->next = delNode->next;
      delete delNode;
      return head;
    }
	     

  }
