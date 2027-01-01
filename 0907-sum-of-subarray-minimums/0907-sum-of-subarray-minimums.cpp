class Solution {
public:
    vector<int> PSE(vector<int>& arr)
    {
        const int n = arr.size();
        stack<int> s;
        vector<int> ans(n, 0);
        for (int i = 0; i < n; i++)
        {
            while (!s.empty() && arr[s.top()] >= arr[i])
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
    vector<int> NSE(vector<int>& arr)
    {
        const int n = arr.size();
        stack<int> s;
        vector<int> ans(n, 0);
        for (int i = n - 1; i >= 0; i--)
        {
            while (!s.empty() && arr[s.top()] > arr[i])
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
    int sumSubarrayMins(vector<int>& arr) {
        const int MOD = 1e9 + 7;
        const int n = arr.size();
        int sum = 0;
        vector<int> nse = NSE(arr);
        vector<int> pse = PSE(arr);
        for (int i = 0; i < n; i++)
        {
            int right = nse[i] - i;
            int left = i - pse[i];
            sum = (sum + (1LL * left * right * arr[i]) % MOD) % MOD;
        }
        return sum;
    }
};