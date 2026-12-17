#include <iostream>

int main() {
    int first, second, a, b, c;
    std::cin >> first >> second;

    a = second/100;
    b = second%100/10;
    c = second%10;

    //std::cout << a << std::endl << b <<std::endl << c;
    std::cout << c*first << '\n' << b*first << '\n' << a*first << '\n';
    std::cout << first*second;
    
    return 0;
}