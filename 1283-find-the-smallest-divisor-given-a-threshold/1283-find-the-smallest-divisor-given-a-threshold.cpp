class Solution {
public:
    int sum(vector<int>& nums, int divisor, int threshold) {
        int n = nums.size();
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            sum += (nums[i] + divisor - 1) / divisor;
            if (sum > threshold) {
                return sum;
            }
        }
        return sum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1;
        int high = *max_element(nums.begin(), nums.end());
        int ans = 0;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (sum(nums, mid, threshold) <= threshold) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};