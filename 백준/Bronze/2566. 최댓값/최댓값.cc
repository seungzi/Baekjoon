#include <iostream>
#include <string>
using namespace std;

int main() {
    int matrix[9][9];
    int max = 0, r = 1, c = 1;
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            cin >> matrix[i][j];
            if (max < matrix[i][j]) {
                max = matrix[i][j];
                r = i+1;
                c = j+1;
            }
        }
    }
    cout << max << endl << r << " " << c;

    return 0;
}