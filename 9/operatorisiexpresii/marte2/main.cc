#include <iostream>
unsigned int z, n;
int main() {
    std::cin >> z >> n;
    if (((z>=1)&&(z<=1000)&&((z>=1)&&(z<=1000000000)))) 
        std::cout << n/z << std::endl;
    return 0;
}