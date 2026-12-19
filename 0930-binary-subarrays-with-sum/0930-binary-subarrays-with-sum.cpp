class Solution {
public:
    int subarrays(vector<int>& nums, int goal)
    {
        if (goal < 0)
        {
            return 0;
        }
        int left = 0;
        int right = 0;
        int count = 0;
        const int n = nums.size();
        int sum = 0;
        while (right < n)
        {
            sum += nums[right];
            while (sum > goal)
            {
                sum -= nums[left];
                left++;
            }
            count += (right - left + 1);
            right++;
        }
        return count;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return subarrays(nums, goal) - subarrays(nums, goal - 1);
    }
};