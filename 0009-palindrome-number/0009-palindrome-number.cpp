class Solution {
public:
    bool isPalindrome(int x) {
        string number = to_string(x);
        int i = 0;
        int j = number.length() - 1;
        while (i <= j){
            if (number[i] != number[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};