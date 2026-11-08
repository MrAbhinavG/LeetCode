class Solution {
public:
    int divide(int dividend, int divisor) {
        bool sign = (dividend < 0 == divisor < 0);
        long divisor1 = abs((long)divisor);
        long dividend1 = abs((long)dividend);
        if (divisor == dividend) {
            return 1;
        }
        if (divisor == INT_MIN && dividend == -1) {
            return INT_MAX;
        }
        long q = 0;
        while (dividend1 >= divisor1) {
            int count = 0;
            while (dividend1 >= (divisor1 << (count + 1))) {
                count++;
            }
            q += 1 << count;
            dividend1 -= (divisor1 << count);
        }
        if (q == (1 << 31) && !sign) {
            return INT_MIN;
        }
        if (q == (1 << 31) && sign) {
            return INT_MAX;
        }
        return (sign) ? q : -q;
    }
};