#include <iostream>

int main() {
    int N;
    std::cin >> N;

    for (int i = 0; i < N; i++) { //행
        for (int j = N - i - 1; j > 0; j--) { //열
            std::cout << " ";
        }
        for (int k = 0; k < i + 1; k++) {
            std::cout << "*";
        }
        std::cout << "\n";
    }

    return 0;
}