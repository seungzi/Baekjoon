#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cin >> str;

    // a = 97 z = 122
    // A = 65 Z = 90
    int len = str.length();
    int count[26] = {0};
    int max = 0;
    for (int i = 0; i < len; i++) {
        if (str[i] >= 97) {
            count[str[i]%97]++;
            if (count[str[i]%97] > max) max = count[str[i]%97];
        }
        else if (str[i] >=65) {
            count[str[i]%65]++;
            if (count[str[i]%65] > max) max = count[str[i]%65];
        }
    }
    int j = 0;
    int temp = 0;
    for (int i = 0; i < 26; i++) {
        if (count[i] == max) {
            j++;
            temp = i;
        }
    }
    cout << ((j>1) ? '?' : (char)(temp+65));

    return 0;
}