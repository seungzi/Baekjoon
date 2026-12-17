#include <iostream>
#include <string>
#include <string.h>
using namespace std;

int main() {
    string S[5];
    
    for (int i = 0; i < 5; i++) {
        getline(cin, S[i]);
    }

    for (int j = 0; j < 15; j++) {
        for (int i = 0; i < 5; i++) {
            if (j < S[i].length()) cout << S[i][j];
        }
    }

    return 0;
}