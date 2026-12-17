#include <iostream>

int main() {
    int array[30] = {0};
    for (int i = 0; i < 28; i++) {
        int index;
        std::cin >> index;
        array[index-1] = index;
    }
    for (int i = 0; i < 30; i++) {
        if (array[i] == 0) std::cout << i+1 << std::endl;
    }

    return 0;
}