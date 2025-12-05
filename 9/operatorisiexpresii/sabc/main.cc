#include <iostream>
unsigned int a, b, c;
int s(int x, int y) {
    int r = 0;
    if (x<y) {
        r = (y*(y+1))/2-((x-1)*x)/2;
    } else {
        r = (x*(x+1))/2-((y-1)*y)/2;
    }
    return r;
}
int main() {
    std::cin >> a >> b >> c;
    if ((a>=1)&&(b>=a)&&(c>=b)&&(c<=10000))
        std::cout << s(a, b) << " " << s(b, c) << " " << s (a, c) << " " << std::endl;
    return 0;
}