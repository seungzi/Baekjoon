#include <iostream>
#include <string>
using namespace std;

int main() {
    int T;
    int C;
    cin >> T;
    int array[4] = {25, 10, 5, 1};
    int result[T][4] = {0};
    for (int i = 0; i < T; i++) {
        cin >> C;
        for (int j = 0; j < 3; j++) {
            result[i][j] = C / array[j];
            C -= result[i][j] * array[j];
        }
        result[i][3] = C;
    }
    
    for (int i = 0; i < T; i++) {
        for (int j = 0; j < 4; j++) {
            cout << result[i][j] << ' ';
        }
        cout << "\n";
    }

    return 0;
}