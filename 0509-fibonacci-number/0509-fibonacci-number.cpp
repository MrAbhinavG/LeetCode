class Solution {
public:
    int fib(int n) {
        int fibonacci_last = 1;
        int fibonacci_second_last = 0;
        int fibonacci_n = 0;
        if (n == 0){
            return fibonacci_second_last;
        }
        else if (n == 1){
            return fibonacci_last;
        }
        else {
            for (int i = 2; i <= n; i++){
                fibonacci_n = fibonacci_last + fibonacci_second_last;
                fibonacci_second_last = fibonacci_last;
                fibonacci_last = fibonacci_n;
            }
        }
        return fibonacci_n;
    }
};