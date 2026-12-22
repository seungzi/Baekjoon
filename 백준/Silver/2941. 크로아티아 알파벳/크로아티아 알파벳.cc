#include <iostream>
#include <string>
using namespace std;

int main() {
    // 123 12
    string str;
    cin >> str;
    int len = str.length();
    string dict[7] = {"c=", "c-", "d-", "lj", "nj", "s=", "z="};
    
    int count = 0;
    for (int i = 0; i < len; i++) {
        count++;
        if (str.substr(i, 3) == "dz=") {
            i += 2;
            continue;
        }
        for (int j = 0; j < 7; j++) {
            if (str.substr(i, 2) == dict[j]) {
                i += 1;
                break;
            }
        }
    }
    cout << count;
   
    return 0;
}