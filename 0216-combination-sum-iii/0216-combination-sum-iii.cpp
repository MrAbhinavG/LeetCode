class Solution {
public:
    void function(vector<vector<int>>& ans, vector<int>& temp, int n, int count, int target, int number) {
        if (count == n) {
            if (target == 0) {
                ans.push_back(temp);
            }
            return;
        }
        if (number <= target && number < 10) {
            temp.push_back(number);
            function(ans, temp, n, count + 1, target - number, number + 1);
            temp.pop_back();
            function(ans, temp, n, count, target, number + 1);
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> temp;
        function(ans, temp, k, 0, n, 1);
        return ans;
    }
};