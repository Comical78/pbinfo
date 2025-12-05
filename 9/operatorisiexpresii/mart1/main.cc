#include <iostream>
unsigned int a, b, c, n, m, p;
int main() {
    std::cin >> a >> b >> c;
    std::cin >> n >> m >> p;
    if (((a>=1)&&(a<=1000))&&((b>=1)&&(b<=1000))&&((c>=1)&&(c<=1000))&&((n>=1)&&(n<=10000))&&((m>=1)&&(m<=10000))&&((p>=1)&&(p<=10000)))
        std::cout << (a*n)+(b*m)+(c*p) << std::endl;
    return 0;
}