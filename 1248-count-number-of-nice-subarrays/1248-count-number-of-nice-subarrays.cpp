class Solution {
public:
    int subarrays(vector<int>& nums, int k)
    {
        if (k < 0)
        {
            return 0;
        }
        int sum = 0;
        int count = 0;
        int left = 0;
        int right = 0;
        const int n = nums.size();
        while (right < n)
        {
            sum += (nums[right] & 1);
            while (sum > k)
            {
                sum -= (nums[left] & 1);
                left++;
            }
            count += (right - left + 1);
            right++;
        }
        return count;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return subarrays(nums, k) - subarrays(nums, k - 1);
    }
};