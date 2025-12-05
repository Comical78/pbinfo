#include <iostream>
int x, y, n;
int main() {
    std::cin >> x >> y >> n;
    //if (((x>=1)&&(x<+1000))&&((y>=1)&&(y<+1000))&&((n>=1)&&(n<+1000000000)))
        std::cout << n/y/x << std::endl << n/y%x << std::endl << n%y << std::endl;
    return 0;
}