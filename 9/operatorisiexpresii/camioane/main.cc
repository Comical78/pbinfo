#include <iostream>
unsigned int t1, t2, n, m, z;
int main() {
    std::cin >> t1 >> t2 >> n >> m >> z;
    if (((z>=2)&&(z<=30))&&((t1>=2)&&(t1<=100))&&((t2>=2)&&(t2<=100))&&((n>=2)&&(n<=100))&&((m>=2)&&(m<=100)))
        std::cout << ((n*t1)+(m*t2))*z << std::endl;
    return 0;
}