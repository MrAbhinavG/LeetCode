class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps = 0;
        const int n = nums.size();
        int lower = 0;
        int higher = 0;
        for (int i = 0; i < n - 1; i++)
        {
            higher = max(higher, i + nums[i]);
            if (lower == i)
            {
                jumps++;
                lower = higher;
                if (higher >= n - 1)
                {
                    break;
                }
            }
        }
        return jumps;
    }
};