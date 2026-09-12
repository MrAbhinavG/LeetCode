class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        int missing;
        int duplicate;
        long long linear_sum = (long long)n * (n + 1) / 2;
        long long square_sum = (long long)n * (n + 1) * (2 * n + 1) / 6;
        long long array_linear_sum = 0;
        long long array_square_sum = 0;
        for (int i = 0; i < n; i++){
            array_linear_sum += nums[i];
            array_square_sum += (long long)nums[i] * nums[i];
        }
        long long x = linear_sum - array_linear_sum;
        long long y = square_sum - array_square_sum;
        y = y / x;
        missing = (x + y) / 2;
        duplicate = y - missing;
        return {duplicate, missing};
    }
};