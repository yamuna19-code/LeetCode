int divide(int dividend, int divisor) {
    if (dividend == INT_MIN && divisor == -1) {
        return INT_MAX;
    }

    int negative = (dividend < 0) ^ (divisor < 0);
    long long dvd = dividend < 0 ? -(long long)dividend : (long long)dividend;
    long long dvs = divisor < 0 ? -(long long)divisor : (long long)divisor;
    long long quotient = 0;

    while (dvd >= dvs) {
        long long temp = dvs;
        long long multiple = 1;
        while ((temp << 1) <= dvd) {
            temp <<= 1;
            multiple <<= 1;
        }
        dvd -= temp;
        quotient += multiple;
    }

    return negative ? (int)(-quotient) : (int)quotient;
}