class Solution {
public:
    long long power(long long x, long long n) {
        if (x == 1 || n == 0) {
            return 1;
        }
        long long ans = 1;
        while (n > 0) {
            if (n & 1) {
                ans = (ans * x) % (long long)(1e9 + 7);
                n--;
            } else {
                x = (x * x) % (long long)(1e9 + 7);
                n >>= 1;
            }
        }
        return ans;
    }
    int countGoodNumbers(long long n) {
        long long poweroffive = (n + 1) >> 1;
        long long poweroffour = n >> 1;
        long long fives = power(5, poweroffive);
        long long fours = power(4, poweroffour);
        return (fives * fours) % (long long)(1e9 + 7);
    }
};