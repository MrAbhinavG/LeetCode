class Solution {
public:
    bool isPalindrome(int x) {
        int copy = x;
        int temp = 0;
        int reverse = 0;
        if (copy < 0){
            return false;
        }
        while (x > 0){
            temp = x % 10;
            x /= 10;
            if (reverse > INT_MAX / 10 || reverse == INT_MAX && temp > 7){
                return false;
            }                
            reverse = reverse*10 + temp;
        }
        return reverse == copy;
    }
};