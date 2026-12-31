#include <iostream>
#include <string>
using namespace std;

int main() {
  int N, K;
  cin >> N >> K;
  int count = 1;
  for (int i = 1; i <= N / 2; i++) {
    if (N % i == 0) {
      if (count++ == K) {
        cout << i;
        return 0;
      }
    }
  }
  if (count == K) cout << N;
  else cout << 0;

  return 0;
}