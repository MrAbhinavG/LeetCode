class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int querysize = queries.size();
        unordered_map<int, int> hashmap;
        vector<int> ans;
        int arrxor = 0;
        hashmap[-1] = 0;
        int n = arr.size();
        for (int i = 0; i < n; i++){
            arrxor ^= arr[i];
            hashmap[i] = arrxor;
        }
        for (int i = 0; i < querysize; i++){
            ans.push_back(hashmap[queries[i][1]] ^ hashmap[queries[i][0] - 1]);
        }
        return ans;
    }
};