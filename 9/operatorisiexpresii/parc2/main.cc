#include <iostream>
#include <math.h>
unsigned int n;
int main() {
    std::cin >> n;
    if ((n>=1)&&(n<=50))
        std::cout << (unsigned long long)pow(n, 5) << std::endl;
    return 0;
}