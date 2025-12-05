#include <iostream>
int F, B, n;
int main() {
    std::cin >> F >> B >> n;
    if (((F>=1)&&(F<=1000))&&((B>=1)&&(B<=1000))&&((n>=1)&&(n<=1000)))
        std::cout << ((F*3)+(B*2))*n << std::endl;
    return 0;
}