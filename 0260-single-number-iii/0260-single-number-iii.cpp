class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int bucket1 = 0;
        int bucket2 = 0;
        long xorr = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            xorr ^= nums[i];
        }
        int diffbit = (xorr & (xorr - 1)) ^ xorr;
        for (int i = 0; i < n; i++) {
            if (diffbit & nums[i]) {
                bucket1 ^= nums[i];
            } else {
                bucket2 ^= nums[i];
            }
        }
        return {bucket1, bucket2};
    }
};