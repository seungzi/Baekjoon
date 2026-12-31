#include <iostream>
#include <string>
using namespace std;

int main() {
  int N;
  cin >> N;
  int count = 1, x = 1, y = 1;
  while (true) {
    while (N > count && x > 1) {
      x--;
      y++;
      count++;
    }
    if (count == N) {
      cout << x << "/" << y;
      return 0;
    }
    y++;
    count++;
    while (N > count && y > 1) {
      x++;
      y--;
      count++;
    }
    if (count == N) {
      cout << x << "/" << y;
      return 0;
    }
    x++;
    count++;
  }

  return 0;
}