class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int last_index = digits.size() - 1;
        while (last_index >=0 && digits[last_index] == 9){
            digits[last_index] = 0;
            last_index--;
        }
        if (last_index == -1){
            digits.insert(digits.begin(), 1);
        }
        else {
            digits[last_index]++;
        }
        return digits;
    }
};