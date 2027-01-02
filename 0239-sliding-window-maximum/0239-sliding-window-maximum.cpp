class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        const int n = nums.size();
        deque<int> dq;
        vector<int> ans(n - k + 1, 0);
        for (int i = 0; i < n; i++)
        {
            if (!dq.empty() && dq.front() <= i - k)
            {
                dq.pop_front();
            }
            while (!dq.empty() && nums[dq.back()] <= nums[i])
            {
                dq.pop_back();
            }
            dq.push_back(i);
            if (i >= k - 1)
            {
                ans[i - k + 1] = nums[dq.front()];
            }
        }
        return ans;
    }
};