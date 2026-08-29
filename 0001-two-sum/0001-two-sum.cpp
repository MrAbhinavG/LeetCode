class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hashmap;
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++){
            int needed = target - nums[i];
            if (hashmap.find(needed) != hashmap.end()){
                ans.push_back(i);
                ans.push_back(hashmap[needed]);
            }
            hashmap[nums[i]] = i;
        }
        return ans;
    }
};