class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int count = 0;
        int maxlength = 0;
        int left = 0;
        const int n = nums.size();
        for (int i = 0; i < n; i++)
        {
            if (nums[i] == 0)
            {
                count++;
            }
            if (count > k)
            {
                if (nums[left] == 0)
                {
                    count--;
                }
                left++;
            }
            if (count <= k)
            {
                int length = i - left + 1;
                maxlength = max(length, maxlength);
            }
        }
        return maxlength;
    }
};