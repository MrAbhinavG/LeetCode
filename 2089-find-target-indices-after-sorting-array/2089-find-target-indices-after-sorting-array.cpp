class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int greater = 0;
        int smaller = 0;
        int n = nums.size();
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (nums[i] < target) {
                smaller++;
            } else if (nums[i] > target) {
                greater++;
            }
        }
        n = n - greater - smaller;
        for (int i = 0; i < n; i++) {
            ans.push_back(i + smaller);
        }
        return ans;
    }
};