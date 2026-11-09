class Solution {
public:
    bool function(vector<string>& strs, int n) {
        int vectorsize = strs.size();
        string comparison = strs[0].substr(0, n);
        for (int i = 1; i < vectorsize; i++) {
            if (strs[i].substr(0, n) == comparison) {
                continue;
            } else {
                return false;
            }
        }
        return true;
    }
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) {
            return "";
        }
        int low = 0;
        int high = strs[0].size();
        while (low <= high) {
            int mid = (low + high) >> 1;
            if (function(strs, mid)) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return strs[0].substr(0, high);
    }
};