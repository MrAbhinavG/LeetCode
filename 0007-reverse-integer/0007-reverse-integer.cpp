class Solution {
public:
    int reverse(int x) {
        int a = 0;
        for (; x != 0; x = x / 10){
            int n = x % 10;
            if (a > INT_MAX / 10 || (a == INT_MAX / 10 && n > 7) || a < INT_MIN / 10 || (a == INT_MIN / 10 && n < -8)){
                return 0;
            }
            a = a * 10 + n;
        }
        return a;
    }
};