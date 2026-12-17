#include <iostream>

int main() {
    int N, M;
    std::cin >> N >> M;
    int array[N];
    for (int i = 0; i < N; i++) {
        array[i] = i+1;
    }

    for (int l = 0; l < M; l++) {
        int i, j;
        std::cin >> i >> j;
        int temp;
        temp = array[i-1];
        array[i-1] = array[j-1];
        array[j-1] = temp;
    }
    
    for(int i = 0; i < N; i++) std::cout << array[i] << " ";

    return 0;
}