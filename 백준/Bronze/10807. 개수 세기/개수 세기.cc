#include <iostream>

int main() {
    int N;
    std::cin >> N;
    int array[N];
    for(int i = 0; i < N; i++) {
        std::cin >> array[i];
    }

    int v;
    int count = 0;
    std::cin >> v;
    for (int i = 0; i < N; i++) {
        if (array[i] == v)
            count++;
    }
    std::cout << count;

    return 0;
}