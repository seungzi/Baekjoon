#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    string dial = "ABC DEF GHI JKL MNO PQRSTUV WXYZ";

    cin >> str;

    int count = 0;
    for (int i = 0; i < str.length(); i++) {
        for (int j = 0; j < dial.length(); j++) {
            if (str[i] == dial[j]) {
                count += 3 + (j/4);
                break;
            }  
        }
    }

    cout << count;

    return 0;
}