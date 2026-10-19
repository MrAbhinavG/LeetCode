class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) {
            return 0;
        }
        int longest = 1;
        unordered_set<int> set;
        for (int i = 0; i < n; i++) {
            set.insert(nums[i]);
        }
        for (auto i : set) {
            if (set.find(i - 1) == set.end()) {
                int count = 1;
                int x = i;
                while (set.find(x + 1) != set.end()) {
                    count++;
                    x++;
                }
                longest = max(longest, count);
            }
        }
        return longest;
    }
};