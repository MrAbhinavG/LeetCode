class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        int breakpoint = -1;
        for(int i = 0; i < n - 1; i++){
            if (nums[i] > nums[i + 1]){
                if (breakpoint != -1){
                    return false;
                }
                breakpoint = i;
            }
        }
        if (breakpoint == -1){
            return true;
        }
        return nums[n - 1] <= nums[0];
    }
};