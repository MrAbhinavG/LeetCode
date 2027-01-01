class Solution {
public:
    vector<int> PSE(vector<int>& nums)
    {
        const int n = nums.size();
        vector<int> ans(n, 0);
        stack<int> s;
        for (int i = 0; i < n; i++)
        {
            while (!s.empty() && nums[s.top()] >= nums[i])
            {
                s.pop();
            }
            if (s.empty())
            {
                ans[i] = -1;
            }
            else
            {
                ans[i] = s.top();
            }
            s.push(i);
        }
        return ans;
    }
    vector<int> NSE(vector<int>& nums)
    {
        const int n = nums.size();
        vector<int> ans(n, 0);
        stack<int> s;
        for (int i = n - 1; i >= 0; i--)
        {
            while (!s.empty() && nums[s.top()] > nums[i])
            {
                s.pop();
            }
            if (s.empty())
            {
                ans[i] = n;
            }
            else
            {
                ans[i] = s.top();
            }
            s.push(i);
        }
        return ans;
    }
    vector<int> PLE(vector<int>& nums)
    {
        const int n = nums.size();
        vector<int> ans(n, 0);
        stack<int> s;
        for (int i = 0; i < n; i++)
        {
            while (!s.empty() && nums[s.top()] <= nums[i])
            {
                s.pop();
            }
            if (s.empty())
            {
                ans[i] = -1;
            }
            else
            {
                ans[i] = s.top();
            }
            s.push(i);
        }
        return ans;
    }
    vector<int> NLE(vector<int>& nums)
    {
        const int n = nums.size();
        vector<int> ans(n, 0);
        stack<int> s;
        for (int i = n - 1; i >= 0; i--)
        {
            while (!s.empty() && nums[s.top()] < nums[i])
            {
                s.pop();
            }
            if (s.empty())
            {
                ans[i] = n;
            }
            else
            {
                ans[i] = s.top();
            }
            s.push(i);
        }
        return ans;
    }
    long long small(vector<int>& nums)
    {
        const int n = nums.size();
        vector<int> pse = PSE(nums);
        vector<int> nse = NSE(nums);
        long long sum = 0;
        for (int i = 0; i < n; i++)
        {
            int right = nse[i] - i;
            int left = i - pse[i];
            sum += (1LL * right * left * nums[i]);
        }
        return sum;
    }
    long long large(vector<int>& nums)
    {
        const int n = nums.size();
        vector<int> ple = PLE(nums);
        vector<int> nle = NLE(nums);
        long long sum = 0;
        for (int i = 0; i < n; i++)
        {
            int right = nle[i] - i;
            int left = i - ple[i];
            sum += (1LL * right * left * nums[i]);
        }
        return sum;
    }
    long long subArrayRanges(vector<int>& nums) {
        long long smaller = small(nums);
        long long larger = large(nums);
        return larger - smaller;
    }
};