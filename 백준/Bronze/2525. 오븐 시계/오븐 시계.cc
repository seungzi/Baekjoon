#include <iostream>

int main() {
    int A, B, C, result;
    std::cin>>A>>B>>C;
    result = A*60+B+C;
    if (result>=1440) {
        result-=1440;
    }
    std::cout<<result/60<<' '<<result%60;

    return 0;
}