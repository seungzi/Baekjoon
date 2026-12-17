#include <iostream>

int main() {
    int N, M;
    std::cin >> N >> M;
    int array[N];
    for (int i = 0; i < N; i++) {
        array[i] = i+1;
    }

    for (int k = 0; k < M; k++) {
        int i, j;
        std::cin >> i >> j;
        int temp;
        for (int l = 0; l < (j-i)/2+1; l++) {
            temp = array[i-1+l];
            array[i-1+l] = array[j-1-l];
            array[j-1-l] = temp;
        }
    }

    for (int i = 0; i < N; i++) {
        std::cout << array[i] << " ";
    }

    return 0;
}