#include <iostream>
using namespace std;

int main() {

  int result = 0;

  for (int i = 0; i < 100000000; i++) {
    result += i;
    cout << i << endl;
  }

  return 0;
  ;
}
