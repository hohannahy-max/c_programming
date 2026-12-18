#include <iostream>
#include "student.h"

using namespace std;

Student:: Student(int id){
  this->id = id;

}

int Student::getID(){
  return id;
}
