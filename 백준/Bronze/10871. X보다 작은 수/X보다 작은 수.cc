#include <iostream>

int main() {
    int N, X;
    std::cin >> N >> X;

    int array[N];
    int temp;
    for (int i = 0; i < N; i++) {
        std::cin >> temp;
        if (temp < X) std::cout << temp << std::endl;
        array[i] = temp;
    }

    return 0;
}