#include <iostream>

int main() {
    int N, M;
    std::cin >> N >> M;
    int array[N] = {0};
    for (int l = 0; l < M; l++) {
        int i, j, k;
        std::cin >> i >> j >> k;
        for (int l = i-1; l < j; l++) {
            array[l] = k;
        }
    }
    for (int i = 0; i < N; i++) std::cout << array[i] << " ";

    return 0;
}