#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string S;
    getline(cin, S);

    stringstream ss(S);
    int count = 0;

    string token;
    while (ss >> token) {
        count++;
    }
    cout << count;
    
    return 0;
}