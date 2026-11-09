class Solution {
public:
    double myPow(double x, int n) {
        if (x == 1 || n == 0) {
            return 1.0;
        }
        long power = n;
        if (power < 0) {
            power = -power;
        }
        double ans = 1;
        while (power > 0) {
            if (power & 1) {
                ans = ans * x;
                power--;
            } else {
                x = x * x;
                power = power / 2;
            }
        }
        if (n < 0) {
            ans = 1.0 / ans;
        }
        return ans;
    }
};