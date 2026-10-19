class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int querysize = queries.size();
        int n = arr.size();
        vector<int> hashvector(n + 1, 0);
        vector<int> ans;
        for (int i = 0; i < n; i++){
            hashvector[i + 1] = hashvector[i] ^ arr[i];
        }
        for (int i = 0; i < querysize; i++){
            ans.push_back(hashvector[queries[i][1] + 1] ^ hashvector[queries[i][0]]);
        }
        return ans;
    }
};