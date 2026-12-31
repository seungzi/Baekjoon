#include <iostream>
#include <string>
using namespace std;

int main() {
  int n;
  while (1) {
    cin >> n;
    if (n == -1) return 0;

    int result = 1;
    int array[n / 2 + 1] = {0};
    for (int i = 2; i <= n / 2; i++) {
      if (n % i == 0) {
        result += i;
        array[i] = i;
      }
    }
    if (result == n) {
      cout << n << " = 1";
      for (int i = 2; i <= n / 2; i++) {
        if (array[i]) cout << " + " << array[i];
      }
      cout << endl;
    } else
      cout << n << " is NOT perfect." << endl;
  }

  return 0;
}