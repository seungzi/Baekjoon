#include <iostream>

int main() {
    int array[9];
    int max = 1;
    int index = 0;
    for (int i = 0; i < 9; i++) {
        std::cin >> array[i];
        if (array[i] > max) {
            max = array[i];
            index = i;
        }
    }

    std::cout << max << std::endl << index+1;

    return 0;
}