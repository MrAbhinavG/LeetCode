class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int lastelement = nums[0];
        int j = 1;
        int count = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i] != lastelement) {
                lastelement = nums[i];
                count = 1;
                nums[j++] = nums[i];
            } else if (count < 2) {
                count++;
                nums[j++] = nums[i];
            }
        }
        return j;
    }
};