#include <stdio.h>

int main() {
    char S[1001];
    int i;
    //std::cin >> S >> i;
    scanf("%s", S);
    //std::cout << S[i-1];
    scanf("%d", &i);
    printf("%c", S[i-1]);

    return 0;
}