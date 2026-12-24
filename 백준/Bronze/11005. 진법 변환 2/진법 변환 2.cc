#include <iostream>
#include <string>
using namespace std;

int main() {
    int N, B;
    cin >> N >> B;
    string str;
    int i = 0;
    while (N != 0) {
        str += ((N%B) > 9 ? (char)(N%B+'A'-10) : (char)(N%B)+'0');
        N = (N - (N%B)) / B;
        i++;
    }

    for (int i = 0; i < str.length(); i++) {
        cout << str[str.length()-i-1];
    }
    

    return 0;
}