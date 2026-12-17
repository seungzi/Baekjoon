#include <stdio.h>

int main() {
    int X, N;
    scanf("%d%d", &X, &N);
    
    int total = 0;
    for (int i = 0; i < N; i++) {
        int a, b;
        scanf("%d%d", &a, &b);
        total += a*b;
    }
    
    if (total == X) {
        printf("Yes");
    }
    else {
        printf("No");
    }

    return 0;
}