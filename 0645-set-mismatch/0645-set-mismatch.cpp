class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int xornum = 0;
        int diffbit = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            xornum ^= nums[i];
            xornum ^= (i + 1);
        }
        diffbit = xornum & ~(xornum - 1);
        int oneclub = 0;
        int zeroclub = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] & diffbit) {
                oneclub ^= nums[i];
            } else {
                zeroclub ^= nums[i];
            }
            if ((i + 1) & diffbit) {
                oneclub ^= (i + 1);
            } else {
                zeroclub ^= (i + 1);
            }
        }
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == zeroclub) {
                count++;
            }
        }
        if (count == 2) {
            return {zeroclub, oneclub};
        } else {
            return {oneclub, zeroclub};
        }
    }
};