#include <iostream>
using namespace std;

int main() {
  int A, B;
  while (1) {
    cin >> A >> B;
    if (A == 0 && B == 0) return 0;

    if ((B % A) == 0) cout << "factor" << endl;
    else if ((A%B)==0) cout << "multiple" << endl;
    else cout << "neither" << endl;
  }
}