class Solution {
public:
    int subarrays(vector<int>& nums, int k)
    {
        if (k <= 0)
        {
            return 0;
        }
        int left = 0;
        int right = 0;
        int count = 0;
        unordered_map<int, int> hash;
        const int n = nums.size();
        while (right < n)
        {
            hash[nums[right]]++;
            while (hash.size() > k)
            {
                hash[nums[left]]--;
                if (hash[nums[left]] == 0)
                {
                    hash.erase(nums[left]);
                }
                left++;
            }
            count += (right - left + 1);
            right++;
        }
        return count;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return subarrays(nums, k) - subarrays(nums, k - 1);
    }
};