#include "myclass.h"
#include <iostream>
using namespace std;

MyClass::MyClass() {
  cout << "Constructer" << endl;
}

MyClass::MyClass(int x_) { 
  x = x_; 
}

int MyClass::getX() { 
  return x; 
}
