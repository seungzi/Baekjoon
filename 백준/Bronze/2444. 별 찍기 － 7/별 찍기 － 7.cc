#include <iostream>
#include <string>
using namespace std;

int main() {
    int N;
    cin >> N;
    for (int i = 1; i < 2*N; i++) {
        for (int j = 0; j < abs(i-N); j++) {
            cout << ' ';
        }
        for (int j = 0; j < -1*abs(2*i-(2*N))+2*N-1; j++) {
            cout << '*';
        }
        cout << endl;
    }

    return 0;
}