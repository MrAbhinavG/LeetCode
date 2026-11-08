class Solution {
public:
    int divide(int dividend, int divisor) {
        bool sign = (dividend < 0 == divisor < 0);
        long divisor1 = abs((long)divisor);
        long dividend1 = abs((long)dividend);
        if (divisor == dividend) {
            return 1;
        }
        if (dividend == INT_MIN && divisor == -1) {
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
        if (q > INT_MAX) {
            return sign ? INT_MAX : INT_MIN;
        }
        return (sign) ? q : -q;
    }
};