#include <iostream>

int main() {
    int N;
    std::cin >> N;

    char str[N+1];
    std::cin >> str;

    int sum = 0;
    for (int i = 0; i < N; i++) {
        //std::cout << (int)str[i] << std::endl;
        sum += (int)str[i]-48;
    }
    std::cout << sum;

    return 0;
}