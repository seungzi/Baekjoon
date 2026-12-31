#include <iostream>
#include <string>
using namespace std;

int main() {
    int N;
    cin >> N;
    int max = 1, count = 1;
    while (N > max) {
        max += 6*count;
        count++;
    }
    cout << count;

    return 0;
}