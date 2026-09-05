class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int presum = 0;
        int count = 0;
        unordered_map<int, int> hashmap;
        hashmap[0] = 1;
        for (int i = 0; i < nums.size(); i++){
            presum = presum + nums[i];
            int remove = presum - k;
            count = count + hashmap[remove];
            hashmap[presum]++;
        }
        return count;
    }
};