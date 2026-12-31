#include <iostream>
#include <string>
using namespace std;

int pow(int x, int y) {
    int result = 1;
    for (int i = 0; i < y; i++) {
        result *= x;
    }
    return result;
}

int main() {
    int N;
    int side = 4;
    int result = 9;
    cin >> N;
    for (int i = 1; i < N; i++) {
        side = 2*side + pow(4, i);
        result = result + side + pow(4, i);
    }
    cout << result;

    return 0;
}