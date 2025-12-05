#include <iostream>
int a, b;
int main() {
    std::cin >> b >> a;
    if ((a<2000000000)&&(b<2000000000))
        std::cout << b-a << std::endl;
    return 0;
}