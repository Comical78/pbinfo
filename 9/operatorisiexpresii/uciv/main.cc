#include <iostream>
unsigned int x, y;
int main() {
    std::cin >> x >> y;
    if (((x>=1)&&(x<1000000)&&((y>=1)&&(y<1000000))))
        std::cout << (x+y)%10 << std::endl;
    return 0;
}