#include <iostream>
int a, b;
int main() {
    std::cin >> a >> b;
    if ((a<500)&&(b<500))
        std::cout << a+b << " " << a-b << " " << a*b << " " << a/b << std::endl;
    return 0;
}