class Solution {
public:
    int fib(int n) {
        int fibonacci_second_last = 0;
        int fibonacci_last = 1;
        for (int i = 0; i < n; i++){
            int fibonacci_n = fibonacci_last + fibonacci_second_last;
            fibonacci_second_last = fibonacci_last;                fibonacci_last = fibonacci_n;
        }
        return fibonacci_second_last;
    }
};