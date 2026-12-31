#include <iostream>
#include <string>
using namespace std;

bool isprime(int a) {
    for (int i = 2; i <= a/2; i++) {
        if (a % i == 0) return false;
    }
    return true;
}

int main() {
    int N;
    cin >> N;
    int count = 0;
    for (int i = 0; i < N; i++) {
        int a;
        cin >> a;
        if (isprime(a) && a != 1) count++;
    }
    cout << count;

    return 0;
}