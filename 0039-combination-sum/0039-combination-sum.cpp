class Solution {
public:
    void function(vector<int>& candidates, int target, int n,
                  vector<vector<int>>& ans, vector<int>& temp, int index) {
        if (index == n) {
            if (target == 0) {
                ans.push_back(temp);
            }
            return;
        }
        if (candidates[index] <= target) {
            temp.push_back(candidates[index]);
            function(candidates, target - candidates[index], n, ans, temp, index);
            temp.pop_back();
        }
        function(candidates, target, n, ans, temp, index + 1);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        int n = candidates.size();
        function(candidates, target, n, ans, temp, 0);
        return ans;
    }
};