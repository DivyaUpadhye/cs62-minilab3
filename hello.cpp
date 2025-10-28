#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  cout << "new Hello World!!!" << endl;

  cout << "line change for hello world..." << endl;

  MyClass a(5);
  
  cout << a.getX() << endl;
}
