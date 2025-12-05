int fact(int n) {
    //n! == 1x2x...xn - Java
    static const int f[13] = {1, 1, 2, 6, 24, 120, 720, 5040, 40320, 362880, 3628800, 39916800, 479001600};
    return f[n];
}