#include <iostream>

int main() {
    int array[10];
    int temp;
    for (int i = 0; i < 10; i++) {
        std::cin >> temp;
        array[i] = temp%42;
    }

    int count = 10;
    for (int i = 1; i < 10; i++) {
        for (int j = 0; j < i; j++) {
            if (array[j] == array[i]) {
                count--;
                break;
            }
        }
    }
    std::cout << count;

    return 0;
}