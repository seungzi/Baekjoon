#include <iostream>
#include <string>
using namespace std;

int main() {
    int white[6];
    for (int i = 0; i < 6; i++) cin >> white[i];
    int black[6] = {1, 1, 2, 2, 2, 8};

    for (int i = 0; i < 6; i++) {
        cout << black[i] - white[i] << ' ';
    }


    return 0;
}