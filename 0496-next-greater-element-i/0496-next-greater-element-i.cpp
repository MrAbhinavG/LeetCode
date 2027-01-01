class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        const int n = nums1.size();
        const int m = nums2.size();
        vector<int> ans(n, 0);
        stack<int> nextgreater;
        unordered_map<int, int> hash;
        for (int i = m - 1; i >= 0; i--) {
            if (nextgreater.empty()) {
                hash[nums2[i]] = -1;
            } else {
                while (!nextgreater.empty() && nextgreater.top() <= nums2[i]) {
                    nextgreater.pop();
                }
                if (nextgreater.empty()) {
                    hash[nums2[i]] = -1;
                } else {
                    hash[nums2[i]] = nextgreater.top();
                }
            }
            nextgreater.push(nums2[i]);
        }
        for (int i = 0; i < n; i++)
        {
            ans[i] = hash[nums1[i]];
        }
        return ans;
    }
};