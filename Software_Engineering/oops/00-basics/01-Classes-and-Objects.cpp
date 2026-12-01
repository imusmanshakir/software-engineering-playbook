#include <iostream>
using namespace std;

class Counter {

public:
  int count = 0;

  void increment() { count++; }

  void display() { cout << count << endl; }
};

int main() {

  Counter c1;
  Counter c2;

  c1.increment();
  c1.increment();
  c1.increment();

  c2.increment();

  c1.display();
  c2.display();

  return 0;
}
