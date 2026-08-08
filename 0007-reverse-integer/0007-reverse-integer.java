class Solution {
    public int reverse(int x) {
        int a = 0;
        for (; x != 0; x = x / 10){
            int n = x % 10;
            if (a > Integer.MAX_VALUE / 10 || (a == Integer.MAX_VALUE / 10 && n > 7) || a < Integer.MIN_VALUE / 10 || (a == Integer.MIN_VALUE / 10 && n < -8)){
                return 0;
            }
            a = a * 10 + n;
        }
        return a;
    }
}