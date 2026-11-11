class Solution {
public:
    void function(vector<int>& nums, vector<vector<int>>& ans,
                  vector<int>& temp, int n, int index) {
        ans.push_back(temp);
        for (int i = index; i < n; i++) {
            if (i > index && nums[i - 1] == nums[i]) {
                continue;
            }
            temp.push_back(nums[i]);
            function(nums, ans, temp, n, i + 1);
            temp.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        function(nums, ans, temp, n, 0);
        return ans;
    }
};