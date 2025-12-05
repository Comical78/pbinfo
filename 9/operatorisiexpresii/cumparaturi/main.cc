#include <iostream>
unsigned int B, S;
int main() {
    std::cin >> B >> S;
    if (((B>=1)&&(B<=1000000000))&&((S>=1)&&(S<=1000000000)))
        std::cout << S/B << " " << B-(S%B) << std::endl;
    return 0;
}