#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);
    if (N % 4 != 0)
        return -1;
    
    for (int i = 0; i < N/4; i++) {
        printf("long ");
    }
    printf("int");

    return 0;
}