class Solution {
public:
    void function(vector<int>& candidates, vector<vector<int>>& ans,
                  vector<int>& temp, int n, int target, int index) {
        if (target == 0) {
            ans.push_back(temp);
            return;
        }
        for (int i = index; i < n; i++) {
            if (i > index && candidates[i] == candidates[i - 1]) {
                continue;
            }
            if (candidates[i] > target) {
                break;
            }
            temp.push_back(candidates[i]);
            function(candidates, ans, temp, n, target - candidates[i], i + 1);
            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        int n = candidates.size();
        sort(candidates.begin(), candidates.end());
        function(candidates, ans, temp, n, target, 0);
        return ans;
    }
};