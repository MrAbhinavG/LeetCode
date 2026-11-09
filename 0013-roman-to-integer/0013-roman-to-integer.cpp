class Solution {
public:
    int converter (char a) {
        if (a == 'I') {
            return 1;
        } else if (a == 'V') {
            return 5;
        } else if (a == 'X') {
            return 10;
        } else if (a == 'L') {
            return 50;
        } else if (a == 'C') {
            return 100;
        } else if (a == 'D') {
            return 500;
        } else {
            return 1000;
        }
    }
    int romanToInt(string s) {
        int n = s.size();
        int number = 0;
        for (int i = 0; i < n - 1; i++){
            int current = converter(s[i]);
            if (current < converter(s[i + 1])) {
                number -= current;
            } else {
                number += current;
            }
        }
        number += converter(s[n - 1]);
        return number;
    }
};