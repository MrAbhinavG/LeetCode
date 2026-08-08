class Solution {
    public boolean isPalindrome(int x) {
        int b = x;
        int a = 0;
        if (x < 0){
            return false;
        }
        for (; x > 0; x = x / 10){
            int lastdigit = x % 10;
            a = a * 10 + lastdigit;
        }
        if (a == b){
            return true;
        }
        else {
            return false;
        }
    }
}