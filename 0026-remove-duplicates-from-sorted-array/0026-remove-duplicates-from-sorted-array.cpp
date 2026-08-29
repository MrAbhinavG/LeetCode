class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0;
        int n = nums.size();
        for (int j = 0; j < n; j++){
            if (nums[j] != nums[i]){
                i++;
                swap(nums[j], nums[i]);
            }
        }
        return i + 1;
    }
};