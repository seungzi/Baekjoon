#include <iostream>

int main() {
    int N;
    std::cin >> N;
    double avg = 0;
    int max = 0;
    for (int i = 0; i < N; i++) {
        int temp;
        std::cin >> temp;
        if (temp > max) max = temp;
        avg += (double)temp;
    }

    std::cout << avg*100/max/N;

    return 0;
}