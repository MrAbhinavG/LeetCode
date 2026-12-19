class Solution {
public:
    string minWindow(string s, string t) {
        const int n = s.size();
        const int m = t.size();
        if (m > n)
        {
            return "";
        }
        vector<int> hash(256, 0);
        for (int i = 0; i < m; i++)
        {
            hash[t[i]]++;
        }
        int left = 0;
        int right = 0;
        int startIndex = 0;
        int minlen = INT_MAX;
        int count = 0;
        while (right < n)
        {
            if (hash[s[right]] > 0)
            {
                count++;
            }
            hash[s[right]]--;
            while (count == m)
            {
                if (right - left + 1 < minlen)
                {
                    minlen = right - left + 1;
                    startIndex = left;
                }
                hash[s[left]]++;
                if (hash[s[left]] > 0)
                {
                    count--;
                }
                left++;
            }
            right++;
        }
        return (minlen == INT_MAX) ? ("") : (s.substr(startIndex, minlen));
    }
};