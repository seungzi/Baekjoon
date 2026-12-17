#include <iostream>

int main() {
    int N;
    std::cin >> N;
    int array[N];
    for (int i = 0; i < N; i++) {
        std::cin >> array[i];
    }
    
    int max = array[0];
    int min = array[0];
    
    for (int i = 0; i < N; i++) {
        if (array[i] > max) max = array[i];
        if (array[i] < min) min = array[i];
    }
    std::cout << min << " " << max;

    return 0;
}