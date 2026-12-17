#include <iostream>

int main() {
    int a, b, c;
    std::cin>>a>>b>>c;
    if (a==b && a==c) {
        std::cout<<10000+(a*1000);
    }
    else if (a==b) {
        std::cout<<1000+(a*100);
    }
    else if (b==c) {
        std::cout<<1000+(b*100);
    }
    else if (c==a) {
        std::cout<<1000+(c*100);
    }
    else {
        int temp = 0;
        int dice[3] = {a, b, c};
        for(int i = 0; i < 3; i++) {
            if (temp < dice[i]) {
                temp = dice[i];
            }
        }
        std::cout<<temp*100;
    }

    return 0;
}