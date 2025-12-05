#include <iostream>
unsigned int a;
int main() {
    std::cin >> a;
    if ((a>=2)&&(a<=1000))
        std::cout << a+(a*2)+((a*2)-3) << std::endl;
    return 0;
}