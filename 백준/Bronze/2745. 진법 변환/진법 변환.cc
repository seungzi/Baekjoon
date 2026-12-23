#include <iostream>
#include <string>
using namespace std;

int pow(int x, int n) {
    int result = 1;
    for (int i = 0; i < n; i++) {
        result *= x;
    }
    return result;
}

int main() {
    string N;
    int B;
    cin >> N >> B;
    // 'A' = 65 >> -55
    // '0' = 48 >> -48

    int sum = 0;
    for (int i = 0; i < N.length(); i++) {
        int num;
        if ((int)N[i] > 64) 
            num = (int)N[i] - 55;
        else
            num = (int)N[i] - 48;
        
        sum += num * pow(B, (N.length()-i-1));
    }
    cout << sum;

    return 0;
}