class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int vectorsize = strs.size();
        int n = strs[0].size();
        for (int i = 0; i < n; i++) {
            char character = strs[0][i];
            for (int j = 1; j < vectorsize; j++) {
                if (i >= strs[j].size() || strs[j][i] != character) {
                    return strs[0].substr(0, i);
                }
            }
        }
        return strs[0];
    }
};