class Solution {
public:
    double power(double x, long n) {
        if (n == 1) {
            return x;
        } else if (n & 1) {
            return x * power(x, n - 1);
        } else {
            double ans = power(x, n / 2);
            return ans * ans;
        }
    }
    double myPow(double x, int n) {
        if (n == 0 || x == 1) {
            return 1.0;
        }
        long nn = n;
        if (nn < 0) {
            nn = -nn;
        }
        double ans = power(x, nn);
        return (n > 0) ? ans : 1.0 / ans;
    }
};