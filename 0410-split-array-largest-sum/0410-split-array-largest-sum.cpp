class Solution {
public:
    int possible(vector<int> & nums, int limit) {
        int count = 1;
        int sum = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (sum + nums[i] <= limit) {
                sum += nums[i];
            } else {
                count++;
                sum = nums[i];
            }
        }
        return count;
    }
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (possible(nums, mid) <= k) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};