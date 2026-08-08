class Solution {
public:
    bool isPalindrome(int x) {
        int b = x;
        long long a = 0;
        if (x < 0 ){
            return false;
        }
        for (; x > 0; x = x / 10){
            int lastdigit = x % 10;
            a = a * 10 + lastdigit;
        }
        return a == b;
    }
};