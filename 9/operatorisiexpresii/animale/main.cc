#include <iostream>
unsigned int C;
int main() {
    std::cin >> C;
    if ((C>=2)&&(C<=1000))
        std::cout << C+(C*2)+(C*4) << std::endl;
    return 0;
}