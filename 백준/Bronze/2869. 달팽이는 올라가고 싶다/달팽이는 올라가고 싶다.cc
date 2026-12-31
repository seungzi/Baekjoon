#include <iostream>
using namespace std;

int main() {
    int up, down, distance;
    cin >> up >> down >> distance;

    int temp = distance - up;
    int day = 0;
    day = (temp + (up-down) - 1)/(up-down) + 1; // ceil
    cout << day;

    return 0;
}