class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxlength = 0;
        int left = 0;
        vector<int> hash(256, -1);
        const int n = s.size();
        for (int i = 0; i < n; i++)
        {
            if (hash[s[i]] != -1 && hash[s[i]] >= left)
            {
                left = hash[s[i]] + 1;
            }
            hash[s[i]] = i;
            int length = i - left + 1;
            maxlength = max(maxlength, length);
        }
        return maxlength;
    }
};