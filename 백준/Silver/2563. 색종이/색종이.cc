#include <iostream>
#include <string>
using namespace std;

int main() {
    bool isBlack[100][100] = {false};
    int n;
    int x, y;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x >> y;
        for (int j = x; j < x+10; j++) {
            for (int k = y; k < y+10; k++) {
                isBlack[j][k] = true;
            }
        }
    }

    int count = 0;
    for (int i = 0; i < 100; i++) {
        for (int j = 0; j < 100; j++) {
            if (isBlack[i][j]) count++;
        }
    }
    cout << count;
    

    return 0;
}