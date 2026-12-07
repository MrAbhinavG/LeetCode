class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxpossiblereach = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++)
        {
            if (i > maxpossiblereach)
            {
                return false;
            }
            int reach = nums[i] + i;
            maxpossiblereach = max(maxpossiblereach, reach);
        }
        return true;
    }
};