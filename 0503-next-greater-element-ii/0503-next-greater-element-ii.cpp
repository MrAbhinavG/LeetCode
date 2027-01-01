class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        const int n = nums.size();
        vector<int> ans(n, 0);
        stack<int> nextgreater;
        for (int i = 2 * n - 1; i >= 0; i--)
        {
            int j = i % n;
            while (!nextgreater.empty() && nextgreater.top() <= nums[j])
            {
                nextgreater.pop();
            }
            if (nextgreater.empty())
            {
                ans[j] = -1;
            }
            else
            {
                ans[j] = nextgreater.top();
            }
            nextgreater.push(nums[j]);
        }
        return ans;
    }
};