#include <iostream>
#include <cstring>

int main() {
    char str[101];
    std::cin >> str;

    // 'a'=97 'z'=122
    for (int i = 0; i < 26; i++) {
        int j = 0;
        for (; j < strlen(str); j++) {
            if (i+97 == (int)str[j]) {
                std::cout << j << " ";
                break;
            }
        }
        if (str[j] == '\0')
            std::cout << -1 << " ";
    }

    return 0;
}