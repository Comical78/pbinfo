#include <iostream>
int x, y;
int main() {
    std::cin >> x >> y;
    if (((x>=1)&&(x<=100000000))&&((y>=1)&&(y<=100000000)))
        std::cout << (y*3)-x << std::endl;
    return 0;
}