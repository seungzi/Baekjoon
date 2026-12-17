#include <iostream>
#include <cstring>

int main() {
    int T;
    std::cin >> T;
    char str[1001];
    for (int i = 0; i < T; i++) {
        std::cin >> str;
        std::cout << str[0] << str[strlen(str)-1] << std::endl;
    }

    return 0;
}